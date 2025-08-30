# Tic Tac Toe 🎮
A simple **C++ implementation** of the classic Tic Tac Toe game (also known as **Noughts and Crosses**).  
Two players take turns marking spaces in a **3×3 grid**, aiming to be the first to align three of their symbols (X or O) either **horizontally, vertically, or diagonally**.  


## 🎯 How to Play
1. The game starts with **Player X**.  
2. Players take turns entering the **row** and **column** numbers for their move.  
3. The first player to align three marks (row, column, diagonal) **wins**.  
4. If the grid is full and no winner, the game ends in a **draw**.  


## 📜 Game Rules
The board is a **3×3 grid**.  
Two players take turns: **Player X** and **Player O**.  
A move is made by placing your mark (`X` or `O`) in an empty cell.  
A player wins if they form a line of three marks:  
- Horizontally  
- Vertically  
- Diagonally  
If all 9 cells are filled without a winner, the game ends in a **draw**.  
Invalid moves (choosing an occupied cell or out-of-bound input) are not allowed and the player must retry.  


## 🛠️ Tech Stack
- **Language**: C++  
- **Compiler**: g++  
- **Interface**: Command Line (Console)  

## Feature
- Two player game (player vs player)
- checks for win after every and check for draw at the end
- prevent invalid moves (like overwriting a tile or wrong input)
- Runs in command line