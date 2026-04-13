#include <iostream>
#include <string>
using namespace std;

void main()
{
	//Initializes a board of 10x10 with 5 mines present.
	int board[10][10] = {
			{ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 1, 0, 0, 0 },
			{ 0, 0, 0, 1, 0, 0, 0, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 1, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 0, 1, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 0, 0, 0, 0, 0, 0, 0, 0, 1, 0 },
	};
	// Initializes the variables of rows and columns.
	int row, col;
	// Initializes the boolean variable of a mine as false.
	bool mine = false;
	// While loop in which while the mine is not present, the loop will continue.
	while (mine == false)
	{
		system("cls");
		// Displays the board.
		for (row = 0; row < 10; row++)
		{
			for (col = 0; col < 10; col++)
			{
				if ((board[row][col] == 0) ||
					(board[row][col] == 1))
					cout << '-' << " ";
				// Displays a * to show that the coordinates have been visited.
				else if (board[row][col] == 7)
					cout << '*' << " ";
			}
			cout << endl;
		}
		// Asks the user to enter an X and Y value.
		cout << "Enter an X and Y: ";
		cin >> row >> col;
		if (board[row][col] == 0)
			board[row][col] = 7;
		else if (board[row][col] == 1)
		{
			// Notifies the user that game is over when they've hit a mine.
			mine = true;
			cout << "Game Over...You've struck a mine. :(" << endl;
		}
	}
}
