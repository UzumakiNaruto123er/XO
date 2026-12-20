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

    printf("l=");
    scanf("%d", &l);
    while (l >= BOARD_SIZE || l < 0) {
        printf("l=");
        scanf("%d", &l);
    }

    printf("c=");
    scanf("%d", &c);
    while (c >= BOARD_SIZE || c < 0) {
        printf("c=");
        scanf("%d", &c);
    }

    if (board[l][c] == '.') {
        board[l][c] = player;
        return 1; // coup valide
    } else {
        printf("Position already taken\n");
        return 0; // case occupée
    }
}

int checkWinner(char board[BOARD_SIZE][BOARD_SIZE], char player)
{char ch[4];

    // 3 lignes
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

    return 0;
}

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
