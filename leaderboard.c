// leaderboard.c

#include "quiz.h"
#include <string.h>

void dikha(FILE *fp, char name[]) {
    char buffer[1024];

    system("cls");
    DrawBox(5, 2, 70, 20, " SCORE BOARD ");

    if (!fp) {
        GotoXY(10, 10);
        printf("Error opening score board file.");
        GotoXY(10, 12);
        printf("Press any key to return...");
        getch();
        return;
    }

    rewind(fp);

    int line = 4;
    while (fgets(buffer, sizeof buffer, fp)) {
        GotoXY(7, line++);
        printf("%s", buffer);
        if (line >= 21) {
            GotoXY(7, 22);
            printf("Press any key to see more...");
            getch();
            system("cls");
            DrawBox(5, 2, 70, 20, " SCORE BOARD (cont.) ");
            line = 4;
        }
    }

    GotoXY(7, 22);
    printf("Press any key to return to menu...");
    getch();
}

void save_player(char *name, int score) {
    Player p[100];
    int count = 0;

    FILE *fp = fopen(PLAYER_FILE, "r");
    if (fp) {
        while (count < 100 &&
               fscanf(fp, "%49s %d", p[count].name, &p[count].score) == 2) {
            count++;
        }
        fclose(fp);
    }

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(p[i].name, name) == 0) {
            if (p[i].score < score) p[i].score = score;
            found = 1;
            break;
        }
    }

    if (!found && count < 100) {
        strncpy(p[count].name, name, sizeof(p[count].name));
        p[count].name[sizeof(p[count].name) - 1] = '\0';
        p[count].score = score;
        count++;
    }

    fp = fopen(PLAYER_FILE, "w");
    if (!fp) {
        return;
    }

    for (int i = 0; i < count; i++) {
        fprintf(fp, "%s %d\n", p[i].name, p[i].score);
    }
    fclose(fp);
}

void show_leaderboard(char name[]) {
    FILE *fp = fopen(PLAYER_FILE, "r");
    system("cls");
    DrawBox(10, 2, 60, 20, " LEADERBOARD (TOP 10) ");

    if (!fp) {
        GotoXY(15, 10);
        printf("No leaderboard available yet!");
        GotoXY(15, 12);
        printf("Play a game to create some scores.");
        GotoXY(15, 14);
        printf("Press any key to return...");
        getch();
        return;
    }

    Player p[100];
    int count = 0;

    while (count < 100 &&
           fscanf(fp, "%49s %d", p[count].name, &p[count].score) == 2) {
        count++;
    }
    fclose(fp);

    // bubble sort descending
    for (int i = 0; i < count - 1; i++) {
        for (int k = 0; k < count - i - 1; k++) {
            if (p[k].score < p[k+1].score) {
                Player t = p[k];
                p[k] = p[k+1];
                p[k+1] = t;
            }
        }
    }

    GotoXY(15, 5);
    printf("RANK   NAME                 SCORE");

    for (int i = 0; i < count && i < 10; i++) {
        GotoXY(15, 7 + i);
        printf("%2d)   %-20s  %5d", i + 1, p[i].name, p[i].score);
    }

    GotoXY(15, 19);
    printf("Press any key to return to menu...");
    getch();
}
