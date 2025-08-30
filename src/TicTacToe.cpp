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

int main()
{
  char board[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
  };

  print_board(board);
}
