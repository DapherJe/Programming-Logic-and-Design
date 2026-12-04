#include <iostream>
#include <limits>

using namespace std;

int main ()
{
    char symbols;
    char choices;
    int choice;
    bool hasSymbol = false;

    do
    {

        cout << "===============================================================" << "\n";
        cout << "\033[1m               CHOOOSE PATTERN                   \033[0m" << "\n";
        cout << "===============================================================" << "\n";
        cout << "1.Left Half Pyramid \n";
        cout << "2.Inverted Right Half Triangle \n";
        cout << "3.Inverted Left Half Triangle \n";
        cout << "===============================================================" << "\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice < 0 || choice >= 5)
        {
            cout << "\n";
            cout << "\033[91mInvalid Input\033[0m" << endl;
            cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
            return 0;
        }

        cout << "\n";

        int rows = 0, columns = 0;

        if (choice >= 1 && choice <= 3)
        {
            cout << "Enter Number of rows: ";
            cin >> rows;
            cout << "Enter Number of columns: ";
            cin >> columns;

            while (rows <= 0 || columns < rows)
            {
                cout << "Invalid! Columns must be >= rows and rows > 0.\n";
                cout << "Enter Number of rows: ";
                cin >> rows;
                cout << "Enter Number of columns: ";
                cin >> columns;
            }

            if (!hasSymbol)
            {
                cout << "Enter Symbol/Character: ";
                cin >> symbols;
                hasSymbol = true;
            }
        }

        switch (choice)
        {
        case 1:
        {
            cout << "LEFT HALF PYRAMID\n";
            for (int i = 1; i <= rows; ++i)
            {
                for (int j = 1; j <= columns - i; ++j)
                {
                    cout << "  ";
                }
                for (int k = 1; k <= i; ++k)
                {
                    cout << symbols << " ";
                }
                cout << "\n";
            }
            break;
        }

        case 2:
        {
            cout << "INVERTED RIGHT HALF TRIANGLE\n";
            for (int i = rows; i >= 1; --i)
            {
                for (int j = 1; j <= i; ++j)
                {
                    cout << symbols << " ";
                }
                cout << "\n";
            }
            break;
        }
        case 3:
        {
            cout << "INVERTED LEFT HALF TRIANGLE\n";
            for (int i = 1; i <= rows; ++i)
            {
                for (int j = 1; j < i; ++j)
                {
                    cout << "  ";
                }

                for (int j = i; j <= rows; ++j)
                {
                    cout << symbols << " ";
                }
                cout << "\n";
            }
            break;
        }
        default:
            cout << "Invalid choice selected.\n";
            break;
        }
        cout << "\n\033[1mDo you want to calculate another pattern? (Y/N): \033[0m";
        cin >> choices;

        while (choices != 'Y' && choices != 'y' && choices != 'N' && choices != 'n')
        {
            cout << "\033[1mInvalid choice! Enter Y or N: \033[0m";
            cin.clear();
            cin >> choices;
        }
        cout << "\n";

    }
    while (choices == 'Y' || choices == 'y');

    cout << "\n\033[1mThank you for using the pattern generator!\033[0m \n";
    cout << "\033[1mTurning Off........\033[0m\n";

    return 0;
}



















































































            /*

             if (hasSymbol)
             {
                 char reuseChoice;
                 cout << "Do you want to reuse the previous symbol ('" << symbols << "')? (Y/N): ";
                 cin >> reuseChoice;

                 if (reuseChoice != 'Y' && reuseChoice != 'y')
                 {
                     cout << "Enter Symbol/Character: ";
                     cin >> symbols;
                 }
             }
             else
             {
                 cout << "Enter Symbol/Character: ";
                 cin >> symbols;
                 hasSymbol = true;
             }

             */
