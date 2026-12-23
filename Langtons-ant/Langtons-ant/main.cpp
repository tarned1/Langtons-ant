#include<iostream>
#include<Windows.h>
#include<conio.h>

using namespace std;

#define SIZE_X 500
#define SIZE_Y 500

#include "movement.h"

void print_board(bool[][SIZE_Y]);
void print_char(bool[][SIZE_Y], int, int);
void gotoxy(int, int);

int main()
{
	bool array[SIZE_X][SIZE_Y] = { 0 };

	ant tant;
	tant.antX = SIZE_X / 2;
	tant.antY = SIZE_Y / 2;
	tant.before = 0;
	while (1)
	{
		Sleep(1);
		gotoxy(tant.antY, tant.antX);
		bool& cell = array[tant.antX][tant.antY];
		const bool was_black = cell;
		cell = !cell;
		print_char(array, tant.antX, tant.antY);
		advance_ant(tant, was_black, SIZE_X, SIZE_Y);
	}

	return 0;
}
void print_char(bool array[][SIZE_Y], int x, int y)
{
	if (array[x][y])
		cout << '#';
	else
		cout << ' ';
}
void print_board(bool array[][SIZE_Y])
{
	for (int i = 0; i < SIZE_X; ++i)
	{
		for (int j = 0; j < SIZE_Y; ++j)
		{
			if (!array[i][j])
				cout << ' ';
			else
				cout << '#';
		}
		cout << endl;
	}
}
void gotoxy(int column, int line)
{
	COORD coord;
	coord.Y = column;
	coord.X = line;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}