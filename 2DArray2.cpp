#include <iostream>
using namespace std;
const int max_row = 3;
const int max_col = 4;

void seating_input(int seats[][max_col], int max_row);
void print_seating(int seats[][max_col], int max_row);

int main()
{
    int seats[max_row][max_col];

    seating_input(seats,max_row);

    print_seating(seats, max_row);
}

void seating_input(int seats[][max_col], int max_row)
{
    cout << "Enter roll numbers for a 3x4 seating chart: " << endl;
    for (int row = 0; row < max_row; row++)
    {
        for (int col = 0; col < max_col; col++)
        {
            cout << "Seat [" << row << "][" << col << "]: ";
            cin >> seats[row][col];
        }
    }
}

void print_seating(int seats[][max_col], int max_row)
{
    cout << "Seating Chart:" << endl;
    for (int row = 0; row < max_row; row++)
    {
        for (int col = 0; col < max_col; col++)
        {
            cout << seats[row][col] << '\t';
        }
        cout << endl;
    }
}