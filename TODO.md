# XO Game — TODO Checklist

**Project:** XO / Tic-Tac-Toe  
**Language:** C  
**Team size:** 3  
**Main source file:** `XO.c`

Mark a task `[x]` only after you have implemented and tested it.

---

## Member 1 — Mohamed Amin Guesmi

**Responsibility:** Board management  
**Section in `XO.c`:** `SECTION 1 - BOARD MANAGEMENT`

- [x] Understand the 3×3 two-dimensional character array.
- [x] Implement `initializeBoard()` to make all nine cells empty.
- [x] Implement `displayBoard()` to print the board with row and column numbers.
- [x] Implement `isBoardFull()` to return `1` when there are no empty cells and `0` otherwise.
- [x] Test that a new board is empty.
- [x] Test that the board displays X and O in the correct positions.
- [x] Test that `isBoardFull()` returns `0` for a board with an empty cell.
- [x] Test that `isBoardFull()` returns `1` when all nine cells are occupied.
- [x] Commit and push your completed work.

Suggested commit:
`git commit -m "Implement board management"`

---

## Member 2 — Mohamed Yassin Romdhani

**Responsibility:** Player input and game rules  
**Section in `XO.c`:** `SECTION 2 - PLAYER INPUT AND GAME RULES`

- [ ] Implement `getPlayerMove()` to read a row and column.
- [ ] Accept only row and column values from 1 to 3.
- [ ] Reject letters or other invalid input without crashing.
- [ ] Reject a cell that is already occupied.
- [ ] Place the current player's symbol in the selected cell.
- [ ] Implement `checkWinner()` for all three rows.
- [ ] Implement `checkWinner()` for all three columns.
- [ ] Implement `checkWinner()` for both diagonals.
- [ ] Test invalid coordinates, occupied cells, and all winning directions.
- [ ] Commit and push your completed work.

Suggested commit:
`git commit -m "Implement player input and win detection"`

---

## Member 3 — Montassar Lahmer

**Responsibility:** Game controller  
**Section in `XO.c`:** `SECTION 3 - GAME CONTROLLER`

- [x] Implement `playGame()` to start a game and initialize the board.
- [x] Display the board before each move.
- [x] Start with player X.
- [x] Alternate between X and O after every valid move.
- [x] Stop the game and announce the winner when `checkWinner()` returns `1`.
- [x] Stop the game and announce a draw when `isBoardFull()` returns `1`.
- [x] Handle the case where input ends.
- [x] Implement `main()` and the play-again option.
- [x] Test a complete game, a win, a draw, and replay.
- [x] Commit and push your completed work.

Suggested commit:
`git commit -m "Implement game flow and replay"`

---

## Shared Git and integration tasks

- [x] One member creates the GitHub repository.
- [x] Add `XO.c`, `README.md`, `TODO.md`, and `GIT_HELPER.md`.
- [x] All members clone the same repository.
- [x] Each member creates and uses their own branch.
- [ ] Each member edits only their assigned section in `XO.c`.
- [ ] Each member commits their changes with a meaningful message.
- [ ] Each member pushes their branch to GitHub.
- [ ] Review each other's changes before merging.
- [ ] Merge the three branches into `main`, one at a time.
- [ ] Resolve any merge conflicts without deleting another member's work.
- [ ] Compile the final integrated program.
- [ ] Run all final tests.
- [ ] Confirm all four project files are committed and pushed.

## Final test checklist

- [ ] Program starts and displays an empty 3×3 board.
- [ ] Player X can make a valid move.
- [ ] Player O can make a valid move.
- [ ] Turns alternate correctly.
- [ ] Text input is rejected safely.
- [ ] Coordinates outside 1–3 are rejected.
- [ ] Occupied cells cannot be selected again.
- [ ] Horizontal win is detected.
- [ ] Vertical win is detected.
- [ ] First diagonal win is detected.
- [ ] Second diagonal win is detected.
- [ ] Full board with no winner is declared a draw.
- [ ] Replay works.
- [ ] Program compiles without warnings using the command in README.
