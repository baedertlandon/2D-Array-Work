#include <iostream>
using namespace std;
const int max_row = 3;
const int max_col = 4;

void input_array(int temps[][max_col],int max_row);
void print_array(int temps[][max_col], int max_row);

int main()
{
    int temps[max_row][max_col];

    input_array(temps, max_row);

    print_array(temps, max_row);
}

void input_array(int temps[][max_col], int max_row)
{
    for (int row = 0; row < max_row; row++)
    {
        cout << "City "<<row+1<<": " << endl;
        for (int col = 0; col < max_col; col++)
        {
            cout << " Day " << col+1 << ": ";
            cin >> temps[row][col];
        }
    }
}

void print_array(int temps[][max_col], int max_row)
{
    cout << "Temperature Table:"<<endl;
    for (int row = 0; row < max_row; row++)
    {
        for (int col = 0; col < max_col; col++)
        {
            cout << temps[row][col] << "\t";
        }
        cout << endl;
    }
}