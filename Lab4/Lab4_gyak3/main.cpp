#include "Matrix.h"
#include <iostream>
#include <limits>
using namespace std;

void read_matrix(const char* name, Matrix& matrix)
{
    cout << "Enter " << name << " matrix (rows cols, elements): ";

    while (!(cin >> matrix))
    {
        if (cin.eof())
        {
            return;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid input. Try again: ";
    }
}

void print_menu(const Matrix& a, const Matrix& b)
{
    cout << "\n========== MATRIX MENU ==========" << endl;
    cout << "A:" << endl << a;
    cout << "B:" << endl << b;

    cout << "\n1. Enter new matrices" << endl;
    cout << "2. A + B" << endl;
    cout << "3. A - B" << endl;
    cout << "4. A * B" << endl;
    cout << "5. A / B" << endl;
    cout << "6. A += B" << endl;
    cout << "7. A -= B" << endl;
    cout << "8. A *= B" << endl;
    cout << "9. A /= B" << endl;
    cout << "10. ++A and A++" << endl;
    cout << "11. --A and A--" << endl;
    cout << "12. B = A" << endl;
    cout << "13. A == B and A != B" << endl;
    cout << "14. A < B and A > B" << endl;
    cout << "15. A <= B and A >= B" << endl;
    cout << "16. Access element A[i][j]" << endl;
    cout << "0. Exit" << endl;
    cout << "Choice: ";
}

int main()
{
    Matrix a;
    Matrix b;

    read_matrix("first", a);

    if (cin.eof())
    {
        return 0;
    }

    read_matrix("second", b);

    if (cin.eof())
    {
        return 0;
    }

    int choice = -1;

    while (choice != 0)
    {
        print_menu(a, b);

        if (!(cin >> choice))
        {
            if (cin.eof())
            {
                break;
            }

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid choice." << endl;
            continue;
        }

        switch (choice)
        {
        case 1:
            read_matrix("first", a);

            if (cin.eof())
            {
                choice = 0;
                break;
            }

            read_matrix("second", b);
            break;

        case 2:
            cout << "A + B:" << endl;
            cout << a + b;
            break;

        case 3:
            cout << "A - B:" << endl;
            cout << a - b;
            break;

        case 4:
            cout << "A * B:" << endl;
            cout << a * b;
            break;

        case 5:
            cout << "A / B:" << endl;
            cout << a / b;
            break;

        case 6:
            a += b;
            cout << "A after += B:" << endl;
            cout << a;
            break;

        case 7:
            a -= b;
            cout << "A after -= B:" << endl;
            cout << a;
            break;

        case 8:
            a *= b;
            cout << "A after *= B:" << endl;
            cout << a;
            break;

        case 9:
            a /= b;
            cout << "A after /= B:" << endl;
            cout << a;
            break;

        case 10:
            cout << "Prefix ++A:" << endl;
            cout << ++a;

            cout << "Postfix A++:" << endl;
            cout << a++ << endl;

            cout << "Current A:" << endl;
            cout << a;
            break;

        case 11:
            cout << "Prefix --A:" << endl;
            cout << --a;

            cout << "Postfix A--:" << endl;
            cout << a-- << endl;

            cout << "Current A:" << endl;
            cout << a;
            break;

        case 12:
            b = a;
            cout << "B after assignment:" << endl;
            cout << b;
            break;

        case 13:
            cout << "A == B: " << (a == b) << endl;
            cout << "A != B: " << (a != b) << endl;
            break;

        case 14:
            cout << "A < B: " << (a < b) << endl;
            cout << "A > B: " << (a > b) << endl;
            break;

        case 15:
            cout << "A <= B: " << (a <= b) << endl;
            cout << "A >= B: " << (a >= b) << endl;
            break;

        case 16:
        {
            int row_index;
            int col_index;

            cout << "Enter row index: ";
            cin >> row_index;

            cout << "Enter column index: ";
            cin >> col_index;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid index." << endl;
            }
            else if (row_index >= 0 && row_index < a.get_rows()
                && col_index >= 0 && col_index < a.get_cols())
            {
                cout << "A[" << row_index << "][" << col_index
                    << "] = " << a[row_index][col_index] << endl;
            }
            else
            {
                cout << "Index out of range." << endl;
            }

            break;
        }

        case 0:
            cout << "Goodbye!" << endl;
            break;

        default:
            cout << "Invalid menu option." << endl;
        }
    }

    return 0;
}
