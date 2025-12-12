#include "quiz.h"
#include <string.h>

//menu options

int opt(char name[]) {
    while (1) {
        system("cls");  
        DrawBox(20, 3, 40, 12, " QUIZ GAME ");

        GotoXY(24, 6);
        SetColor(FOREGROUND_GREEN | FOREGROUND_INTENSITY);
        printf("Welcome, %s", name);
        SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

        GotoXY(24, 8);
        printf("1) Play Quiz");

        GotoXY(24, 9);
        printf("2) Score Board ");

        GotoXY(24, 10);
        printf("3) Leader Board ");

        GotoXY(24, 11);
        printf("0) Exit");

        GotoXY(24, 13);
        printf("Select option: ");

        int ch = getch();

        if (ch == '0') {
            system("cls");
            Sleep(500);
            return 0;
        } else if (ch == '1') {
            FILE *fp = fopen("./files/leaderboard.txt", "a+");
            if (!fp) {
                system("cls");  
                printf("Error opening leaderboard.txt\n");
                printf("Press any key to continue...");
                getch();
                continue;
            }
            khel(fp, name);
            fclose(fp);
        } else if (ch == '2') {
            FILE *fp = fopen("./files/leaderboard.txt", "r");
            system("cls");  
            if (!fp) {
                printf("No score board file yet!\n");
                printf("Press any key to return...");
                getch();
                continue;
            }
            dikha(fp, name);
            fclose(fp);
        } else if (ch == '3') {
            system("cls");  
            show_leaderboard(name);
        }
    }
}


int main(void) {
    system("cls");
    srand((unsigned)time(NULL));

    char name[50] = {0};

    DrawBox(10, 5, 60, 7, " ENTER NAME ");
    GotoXY(14, 8);
    printf("WELCOME TO THE QUIZ GAME!");
    GotoXY(14, 10);
    PlaySound(TEXT("C:\\project\\sound\\kaunbanegacrorepatiintro.wav"),NULL,SND_SYNC);
    printf("Enter your name: ");

    fgets(name, sizeof(name), stdin);
    char *p = strchr(name, '\n');
    if (p) *p = '\0';

    for (int i = 0; name[i]; ++i) {
        name[i] = (char)tolower(name[i]);
    }

    if (name[0] == '\0') {
        strcpy(name, "player");
    }

    opt(name);

    system("cls");  
    printf("Thank you for playing, %s!\n", name);
    printf("Press any key to exit...");
    getch();

    return 0;
}