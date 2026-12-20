# XO Game (Tic-Tac-Toe) — C Language

A command-line XO game developed by three students as a group project to practise **C programming, Git, GitHub, branching, commits, and collaboration**.

## 1. Project idea

The game is played by two players on the same computer.

- Player **X** plays first.
- Player **O** plays second.
- Players take turns choosing a row and a column.
- A player wins by completing a horizontal row, vertical column, or diagonal.
- If all nine cells are occupied and nobody wins, the result is a draw.
- Players can choose to start another game after a game ends.

## 2. Technologies

| Technology | Use |
|---|---|
| C | Implementing the game |
| GCC | Compiling the source code |
| Git | Tracking changes and collaborating |
| GitHub | Hosting the shared repository and branches |

## 3. Project files

| File | Purpose |
|---|---|
| `XO.c` | Complete C source code, divided into three clearly marked member sections |
| `README.md` | Project description, team responsibilities, and instructions |
| `TODO.md` | Individual tasks and shared project checklist |
| `GIT_HELPER.md` | Common Git commands and safe push/pull workflows |

## 4. Team members and responsibilities

Each member is responsible for a specific section of `XO.c`.

| Member | Name | Responsibility | Functions |
|---|---|---|---|
| 1 | Mohamed Amin Guesmi | Board management | `initializeBoard()`, `displayBoard()`, `isBoardFull()` |
| 2 | Mohamed Mohamed Yassin Romdhani | Player input and game rules | `getPlayerMove()`, `checkWinner()` |
| 3 | Montassar Lahmer | Game controller | `playGame()`, `main()` |

### Member 1 — Mohamed Amin Guesmi

Responsible for creating, initializing, displaying, and checking the board.

### Member 2 — Mohamed Yassin Romdhani

Responsible for reading player moves, validating input, placing symbols, and detecting winning combinations.

### Member 3 — Montassar Lahmer

Responsible for controlling the game: starting it, switching turns, checking the results through the other functions, ending a round, and offering replay.

**Important:** The distribution is based on responsibility and complexity, not simply the number of functions. Member 2's win-detection and input-validation logic is more involved than a simple function count suggests.

## 5. Compile and run

Open a terminal in the folder containing `XO.c`.

### Windows — GCC / MinGW

```powershell
gcc -std=c11 -Wall -Wextra -pedantic XO.c -o XO.exe
.\XO.exe
```

### Linux

```bash
gcc -std=c11 -Wall -Wextra -pedantic XO.c -o XO
./XO
```

### macOS

```bash
clang -std=c11 -Wall -Wextra -pedantic XO.c -o XO
./XO
```

If the terminal says `gcc` or `clang` is not recognized, install the relevant C compiler and add it to the system PATH.

## 6. How to play

The program asks the current player to enter a row and a column, separated by a space.

Example:

```text
Player X, enter row and column (1-3), separated by a space: 2 3
```

This places X in row 2, column 3.

Only values from 1 to 3 are accepted. A player cannot choose a cell that is already occupied.

## 7. Git collaboration

The team should use separate branches so members can work independently.

Suggested branches:

| Member | Branch |
|---|---|
| Mohamed Amin Guesmi | `feature/mohamed-board` |
| Mohamed Yassin Romdhani | `feature/yassin-input-rules` |
| Montassar Lahmer | `feature/montassar-game-flow` |

Basic workflow:

1. One member creates the GitHub repository and pushes the initial project files.
2. Every other member clones the repository.
3. Each member switches to their own branch.
4. Each member edits only their assigned section in `XO.c`.
5. Each member commits and pushes their branch.
6. The team reviews the branches and merges them into `main`.
7. The team compiles and tests the final program.

See `GIT_HELPER.md` for copy-paste Git commands.

### Important note about the shared source file

All members work in the same `XO.c` file. To reduce merge conflicts:

- Do not edit another member's section without agreement.
- Do not rename shared functions independently.
- Avoid changing the shared declarations at the top unless the team agrees.
- Pull the latest `main` changes into your branch before starting new work.
- If Git reports a merge conflict, review both versions. Do not blindly choose “ours” or “theirs”.

## 8. Testing

Before submitting the project, verify:

- Valid moves work.
- Invalid input is rejected.
- Occupied cells cannot be selected.
- Players alternate correctly.
- All horizontal, vertical, and diagonal wins are detected.
- A draw is detected.
- Replay works.

The full checklist is in `TODO.md`.
