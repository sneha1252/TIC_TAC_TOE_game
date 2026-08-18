#include <iostream>
using namespace std;

char board[3][3] = {
{'1', '2', '3'},
{'4', '5', '6'},
{'7', '8', '9'}
};

// Display the board
void displayBoard() {
cout << "\n";
cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
cout << "---|---|---" << endl;
cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
cout << "---|---|---" << endl;
cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
cout << "\n";
}

// Check if a player has won
bool checkWin(char player) {

// Check rows
for (int i = 0; i < 3; i++) {
if (board[i][0] == player &&
board[i][1] == player &&
board[i][2] == player) {
return true;
}
}

// Check columns
for (int i = 0; i < 3; i++) {
if (board[0][i] == player &&
board[1][i] == player &&
board[2][i] == player) {
return true;
}
}

// Check diagonals
if (board[0][0] == player &&
board[1][1] == player &&
board[2][2] == player) {
return true;
}

if (board[0][2] == player &&
board[1][1] == player &&
board[2][0] == player) {
return true;
}

return false;
}

// Check if the board is full
bool checkDraw() {
for (int i = 0; i < 3; i++) {
for (int j = 0; j < 3; j++) {
if (board[i][j] != 'X' && board[i][j] != 'O') {
return false;
}
}
}

return true;
}

// Reset the board
void resetBoard() {
char value = '1';

for (int i = 0; i < 3; i++) {
for (int j = 0; j < 3; j++) {
board[i][j] = value++;
}
}
}

int main() {

char player = 'X';
int position;
char playAgain;

do {
resetBoard();
player = 'X';

cout << "\n===== TIC-TAC-TOE GAME =====\n";

while (true) {

displayBoard();

cout << "Player " << player << ", enter your position (1-9): ";
cin >> position;

// Convert position into row and column
int row = (position - 1) / 3;
int column = (position - 1) % 3;

// Check if position is valid
if (position < 1 || position > 9) {
cout << "Invalid position! Try again.\n";
continue;
}

// Check if position is already occupied
if (board[row][column] == 'X' ||
board[row][column] == 'O') {
cout << "Position already taken! Try again.\n";
continue;
}

// Update board
board[row][column] = player;

// Check for win
if (checkWin(player)) {
displayBoard();
cout << "Player " << player << " wins!\n";
break;
}

// Check for draw
if (checkDraw()) {
displayBoard();
cout << "It's a draw!\n";
break;
}

// Switch player
if (player == 'X')
player = 'O';
else
player = 'X';
}

cout << "Do you want to play again? (y/n): ";
cin >> playAgain;

} while (playAgain == 'y' || playAgain == 'Y');

cout << "Thanks for playing!\n";

return 0;
}