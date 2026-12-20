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
{
}

int checkWinner(char board[BOARD_SIZE][BOARD_SIZE], char player)
{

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

}

int main(void)
{

}
