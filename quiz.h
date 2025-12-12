#define QUIZ_H

// Common libraries
#include <stdio.h> // for FILE, printf, scanf, fopen, fclose, fgets, fprintf
#include <stdlib.h> // for rand(), srand(), system()
#include <time.h> // for time()
#include <ctype.h> // for toupper()
#include <conio.h> // for _kbhit() and _getch()
#include <windows.h>  // for gui
#include<MMsystem.h> //sound effect add ke liye

#define PLAYER_FILE "./files/players.txt" // leaderboard file path
#define QuestionNo  100 // number of questions 
#define temp_no_questions 1
// structures

typedef struct Question {
    char question[200];
    char OptionA[100];
    char OptionB[100];
    char OptionC[100];
    char OptionD[100];
    char Correct;
} Question;

typedef struct Player {
    char name[50];
    int  score;
} Player;

// Questions file declarations
extern Question question_easy[QuestionNo];
extern Question question_medium[QuestionNo];
extern Question question_hard[QuestionNo];

// for GUI
//for colour
static inline void SetColor(WORD attr) {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, attr);
}
//for cursor position
static inline void GotoXY(short x, short y) {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = { x, y };
    SetConsoleCursorPosition(h, pos);
}
//for drawing box
static inline void DrawBox(int left, int top, int width, int height, const char *title) {
    int right = left + width - 1;
    int bottom = top + height - 1;

    SetColor(FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    // Top border
    GotoXY(left, top);
    putchar('+');
    for (int i = left + 1; i < right; ++i) putchar('-');
    putchar('+');

    // Sides
    for (int y = top + 1; y < bottom; ++y) {
        GotoXY(left, y);
        putchar('|');
        GotoXY(right, y);
        putchar('|');
    }

    // Bottom border
    GotoXY(left, bottom);
    putchar('+');
    for (int i = left + 1; i < right; ++i) putchar('-');
    putchar('+');

    // Title
    if (title && title[0]) {
        int len = (int)strlen(title);
        int tx = left + (width - len) / 2;
        GotoXY(tx, top);
        printf("%s", title);
    }

    SetColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE); // white
}

//function prototypes

void save_player(char *name, int score);
void show_leaderboard(char name[]);
void dikha(FILE *fp, char name[]);
int  random_order(int a[]);
void khel(FILE *fp, char name[]);
void play(Question quiz[], int timez, int point, int *score, int *wrong, char name[]);
int  opt(char name[]);

//gcc leaderboard.c main.c play.c questions_easy.c questions_medium.c questions_hard.c -o quiz -lwinmm