// play.c

#include "quiz.h"
#include <string.h>

int random_order(int a[]) {
    int i, j, temp;
    for (i = 0; i < QuestionNo; i++) {
        a[i] = i;
    }

    // Fisher–Yates shuffle algorithm
    for (i = QuestionNo - 1; i > 0; i--) {
        j = rand() % (i + 1);
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    return 0;
}

void khel(FILE *fp, char name[]) {
    int score = 0, wrong = 0;

    system("cls");
    DrawBox(10, 3, 60, 5, " ROUND 1 - EASY ");
    GotoXY(14, 6);
    printf("Press any key to start...");
    getch();

    play(question_easy, 10, 10, &score, &wrong, name);

    system("cls");
    DrawBox(10, 3, 60, 5, " ROUND 2 - MEDIUM ");
    GotoXY(14, 6);
    printf("Press any key to continue...");
    getch();

    play(question_medium, 15, 15, &score, &wrong, name);

    system("cls");
    DrawBox(10, 3, 60, 5, " ROUND 3 - HARD ");
    GotoXY(14, 6);
    printf("Press any key to continue...");
    getch();

    play(question_hard, 20, 20, &score, &wrong, name);

    system("cls");
    DrawBox(15, 5, 50, 8, " RESULT ");

    GotoXY(20, 8);
    SetColor(FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("Correct: %d", score);

    GotoXY(20, 10);
    SetColor(FOREGROUND_RED | FOREGROUND_INTENSITY);
    printf("Wrong  : %d", wrong);

    SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

    GotoXY(20, 12);
    printf("Press any key to return to menu...");
    getch();

    fprintf(fp, "Score : %d | Name : %s\n", score, name);
    save_player(name, score);
}

void play(Question quiz[],
          int timez,
          int point,
          int *score,
          int *wrong,
          char name[]) {
    int order[QuestionNo];
    random_order(order);

    for (int i = 0; i < temp_no_questions; i++) {
        time_t start = time(NULL);
        char ch = ' ';
        int j = order[i];

        system("cls");
        DrawBox(2, 1, 76, 20, " QUESTION ");
        // PlaySound(TEXT("C:\\Users\\smitp\\Downloads\\kbctime.wav"), NULL, SND_ASYNC | SND_LOOP);
        GotoXY(4, 3);
        SetColor(FOREGROUND_GREEN | FOREGROUND_INTENSITY);
        printf("%d) %s", i + 1, quiz[j].question);
        SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

        GotoXY(4, 6);
        printf("1) %s", quiz[j].OptionA);
        GotoXY(4, 8);
        printf("2) %s", quiz[j].OptionB);
        GotoXY(4, 10);
        printf("3) %s", quiz[j].OptionC);
        GotoXY(4, 12);
        printf("4) %s", quiz[j].OptionD);

        GotoXY(4, 15);
        printf("Time limit: %d seconds", timez);
        GotoXY(4, 16);
        printf("Press 1/2/3/4 (0 to quit)");

        while (difftime(time(NULL), start) <= timez && ch == ' ') {
            if (_kbhit()) {
                ch = _getch();
            }
            // show simple countdown
            int remaining = timez - (int)difftime(time(NULL), start);
            if (remaining < 0) remaining = 0;
            GotoXY(30, 15);
            printf("Remaining: %2d  ", remaining);
        }

        switch (ch) {
            case '1': ch = 'A'; break;
            case '2': ch = 'B'; break;
            case '3': ch = 'C'; break;
            case '4': ch = 'D'; break;
        }

        if (ch == '0') {
            save_player(name, *score);
            exit(0);
        }

        if (ch == ' ') {
            GotoXY(4, 18);
            SetColor(FOREGROUND_RED | FOREGROUND_INTENSITY);
            printf("Time's UP! Moving to next question...");
            SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
            Sleep(1000);
            (*wrong)++;
            continue;
        }

        if (toupper((unsigned char)ch) != 'A' &&
            toupper((unsigned char)ch) != 'B' &&
            toupper((unsigned char)ch) != 'C' &&
            toupper((unsigned char)ch) != 'D') {
            GotoXY(4, 18);
            SetColor(FOREGROUND_RED | FOREGROUND_INTENSITY);
            printf("Invalid key! Question repeated.");
            SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
            Sleep(1000);
            i--;
            continue;
        }
        
        if (toupper((unsigned char)ch) == (unsigned char)quiz[j].Correct) {
            PlaySound(TEXT("C:\\project\\sound\\7-crore.wav"),NULL,SND_SYNC);
            GotoXY(4, 18);
            SetColor(FOREGROUND_GREEN | FOREGROUND_INTENSITY);
            printf("Correct answer!");
            *score = (*score) + point - difftime(time(NULL), start);
        } else {
            GotoXY(4, 18);
             PlaySound(TEXT("C:\\project\\sound\\_Kbc_Wrong_Answer_Sound_Ringtone.wav"),NULL,SND_SYNC);
            SetColor(FOREGROUND_RED | FOREGROUND_INTENSITY);
            printf("Wrong answer! Correct option: %c", quiz[j].Correct);
            (*wrong)++;
        }

        SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
        Sleep(1000);
    }
    save_player(name, *score);
}
