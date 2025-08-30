#include <iostream>

void print_Vertical_Divider()
{
  std::cout << "---+---+---" << std::endl;
}

void print_board(const char (&board)[3][3])
{
  std::cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << std::endl;
  print_Vertical_Divider();
  std::cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << std::endl;
  print_Vertical_Divider();
  std::cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << std::endl;
}

bool isWinner(const char (&board)[3][3], char currPlayer, int row, int col) {
  // vertical and horizontal check
  if (board[row][0] == currPlayer && board[row][1] == currPlayer && board[row][2] == currPlayer) return true;
  if (board[0][col] == currPlayer && board[1][col] == currPlayer && board[2][col] == currPlayer) return true;

  // diagonal check
  if ((row == col) && board[0][0] == currPlayer && board[1][1] == currPlayer && board[2][2] == currPlayer) return true;
  if ((row + col == 2) && board[0][2] == currPlayer && board[1][1] == currPlayer && board[2][0] == currPlayer) return true;

  return false;
}

int main()
{
  char board[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
  };

  const char playerX = 'X';
  const char playerO = 'O';
  char currPlayer = playerX;
  int row = -1, col = -1;
  
  for (int i = 0; i < 9; i++) {
    
    std::cout << "Current Player is " << currPlayer << std::endl;
    while (true)
    {
      print_board(board);
      std::cout << "Enter row & col from (0-2) for row and column: ";
      std::cin >> row >> col;
      
      if (row < 0 || row > 2 || col < 0 || col > 2) {
        std::cout << "Invalid Input. Input must within range 0-2. \n";
      } else if (board[row][col] != ' ') {
        std::cout << "Tile is already taken. Choose Different spot \n";
      } else {
        break;
      }
     
      row = -1, col = -1;
      std::cin.clear();
      std::cin.ignore(1000, '\n');
    }
    
    board[row][col] = currPlayer;
    if (i >= 4 && isWinner(board, currPlayer, row, col)) {
      print_board(board);
      std::cout << "\nPlayer " << currPlayer << " won the game. \n";
      return 0;
    }
    currPlayer = (currPlayer == 'X')? playerO : playerX;
  }
  print_board(board);
  std::cout << "\nThis game ends with a draw.\n";
}
