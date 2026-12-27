/*
 * XO Game (Tic-Tac-Toe) in C
 * Team project: learning C and Git collaboration
 *
 * TEAM RESPONSIBILITIES
 * --------------------------------------------------------------------
 * MEMBER 1 - Mohamed Amin Guesmi
 *   Section 1: Board management
 *   Functions: initializeBoard(), displayBoard(), isBoardFull()
 *
 * MEMBER 2 - Mohamed Yassin Romdhani
 *   Section 2: Player input and game rules
 *   Functions: getPlayerMove(), checkWinner()
 *
 * MEMBER 3 - Montassar Lahmer
 *   Section 3: Game controller
 *   Functions: playGame(), main()
 *
 * Compile:
 *   gcc -std=c11 -Wall -Wextra -pedantic XO.c -o XO
 *
 * Run on Windows PowerShell:
 *   .\XO.exe
 *
 * Run on Linux/macOS:
 *   ./XO
 */

#include <stdio.h>
#include <string.h>

#define BOARD_SIZE 3

/* ======================== SHARED DECLARATIONS ======================== */

void initializeBoard(char board[BOARD_SIZE][BOARD_SIZE]);
void displayBoard(char board[BOARD_SIZE][BOARD_SIZE]);
int isBoardFull(char board[BOARD_SIZE][BOARD_SIZE]);

int getPlayerMove(char board[BOARD_SIZE][BOARD_SIZE], char player);
int checkWinner(char board[BOARD_SIZE][BOARD_SIZE], char player);

void playGame(void);

/* =====================================================================
 * SECTION 1 - BOARD MANAGEMENT
 * Responsible member: Mohamed Amin Guesmi
 *
 * Keep this section for:
 *   1. initializeBoard()
 *   2. displayBoard()
 *   3. isBoardFull()
 * ===================================================================== */

void initializeBoard(char board[BOARD_SIZE][BOARD_SIZE])
{
    int row;
    int col;

    for (row = 0; row < BOARD_SIZE; row++)
    {
        for (col = 0; col < BOARD_SIZE; col++)
        {
            board[row][col] = ' ';
        }
    }
}

void displayBoard(char board[BOARD_SIZE][BOARD_SIZE])
{
    int row;
    int col;

    printf("\n       1   2   3\n");

    for (row = 0; row < BOARD_SIZE; row++)
    {
        printf("     +---+---+---+\n");
        printf("  %d  |", row + 1);

        for (col = 0; col < BOARD_SIZE; col++)
        {
            printf(" %c |", board[row][col]);
        }

        printf("\n");
    }

    printf("     +---+---+---+\n\n");
}

int isBoardFull(char board[BOARD_SIZE][BOARD_SIZE])
{
    int row;
    int col;

    for (row = 0; row < BOARD_SIZE; row++)
    {
        for (col = 0; col < BOARD_SIZE; col++)
        {
            if (board[row][col] == ' ')
            {
                return 0;
            }
        }
    }

    return 1;
}

/* =====================================================================
 * SECTION 2 - PLAYER INPUT AND GAME RULES
 * Responsible member: Mohamed Yassin Romdhani
 *
 * Keep this section for:
 *   1. getPlayerMove()
 *   2. checkWinner()
 * ===================================================================== */

int getPlayerMove(char board[BOARD_SIZE][BOARD_SIZE], char player)
{   int l = 0, c = 0;

    while (1) {
        printf("l (1-%d) = ", BOARD_SIZE);
        if (scanf("%d", &l) != 1) {
            while (getchar() != '\n') {}
            printf("Invalid input.\n");
            continue;
        }
        while (getchar() != '\n') {}

        if (l < 1 || l > BOARD_SIZE) {
            printf("Invalid row. Enter a value between 1 and %d.\n", BOARD_SIZE);
            continue;
        }
        break;
    }

    while (1) {
        printf("c (1-%d) = ", BOARD_SIZE);
        if (scanf("%d", &c) != 1) {
            while (getchar() != '\n') {}
            printf("Invalid input.\n");
            continue;
        }
        while (getchar() != '\n') {}

        if (c < 1 || c > BOARD_SIZE) {
            printf("Invalid colun. Enter a value between 1 and %d.\n", BOARD_SIZE);
            continue;
        }
        break;
    }

    l--;
    c--;

    if (board[l][c] != ' ') {
        printf("Position already taken\n");
        return 0;
    }

    board[l][c] = player;
    return 1;
}

int checkWinner(char board[BOARD_SIZE][BOARD_SIZE], char player)
{char ch[4];
    int i;

    // 3 lignes
    for (i = 0; i < BOARD_SIZE; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player) {
            return 1;
        }
    }

    // 3 colonnes
    for (i = 0; i < BOARD_SIZE; i++) {
        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player) {
            return 1;
        }
    }

    // Diagonale principale
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player) {
        return 1;
    }

    // Diagonale secondaire
    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player) {
        return 1;
    }

    return 0;
}

    /* 3 lignes
    for (int i = 0; i < BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            ch[j] = board[i][j];
        }
        ch[BOARD_SIZE] = '\0';
        if ((player == 'x' && strcmp(ch, "xxx") == 0) ||
            (player == 'o' && strcmp(ch, "ooo") == 0)) {
            return 1;
        }
    }

    // 3 colonnes
    for (int j = 0; j < BOARD_SIZE; j++) {
        for (int i = 0; i < BOARD_SIZE; i++) {
            ch[i] = board[i][j];
        }
        ch[BOARD_SIZE] = '\0';
        if ((player == 'x' && strcmp(ch, "xxx") == 0) ||
            (player == 'o' && strcmp(ch, "ooo") == 0)) {
            return 1;
        }
    }

    // Diagonale principale
    for (int i = 0; i < BOARD_SIZE; i++) {
        ch[i] = board[i][i];
    }
    ch[BOARD_SIZE] = '\0';
    if ((player == 'x' && strcmp(ch, "xxx") == 0) ||
        (player == 'o' && strcmp(ch, "ooo") == 0)) {
        return 1;
    }

    // Diagonale secondaire
    for (int i = 0; i < BOARD_SIZE; i++) {
        ch[i] = board[i][BOARD_SIZE - 1 - i];
    }
    ch[BOARD_SIZE] = '\0';
    if ((player == 'x' && strcmp(ch, "xxx") == 0) ||
        (player == 'o' && strcmp(ch, "ooo") == 0)) {
        return 1;
    }

    return 0;*/


/* =====================================================================
 * SECTION 3 - GAME CONTROLLER
 * Responsible member: Montassar Lahmer
 *
 * Keep this section for:
 *   1. playGame()
 *   2. main()
 * ===================================================================== */

void playGame(void)
{
    char board[BOARD_SIZE][BOARD_SIZE];
    char player = 'x';

    initializeBoard(board);

    while (1)
    {
        displayBoard(board);
        printf("Player %c, your turn\n", (player == 'x') ? 'X' : 'O');

        while (getPlayerMove(board, player) == 0)
        {
            if (feof(stdin))
            {
                printf("\nInput ended.\n");
                return;
            }
            printf("Try again\n");
        }

        if (checkWinner(board, player))
        {
            displayBoard(board);
            printf("Player %c wins!\n", (player == 'x') ? 'X' : 'O');
            return;
        }

        if (isBoardFull(board))
        {
            displayBoard(board);
            printf("It's a draw!\n");
            return;
        }

        player = (player == 'x') ? 'o' : 'x';
    }
}

int main(void)
{
    char again;

    do
    {
        playGame();
        printf("Play again? (y/n): ");
        if (scanf(" %c", &again) != 1)
        break;
    } while (again == 'y' || again == 'Y');

    return 0;
}
