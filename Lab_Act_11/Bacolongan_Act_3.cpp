#include <iostream>
#include <limits>
using namespace std;

int main ()
{
    char choice;
    bool validInput;

    do
    {
        int budget, student, remaining, contribution, total;
        string name, status, studentname;

        total = 0;
        validInput = true;

        cout << "===============================================================" << "\n";
        cout << "\033[1m STUDENT EVENT CONTRIBUTION MONITORING \033[0m" << "\n";
        cout << "===============================================================" << "\n";

        cout << "Enter Event Name: ";
        getline(cin >> ws, name);

        cout << "Enter Target Budget: ";
        cin >> budget;

        if (cin.fail() || budget <= 0)
        {
            cin.clear();
            cout << "\n\033[1mInvalid Input\033[0m\n\n";
            break;
        }

        cout << "Enter Number of Students: ";
        cin >> student;

        if (cin.fail() || student <= 0)
        {
            cin.clear();
            cout << "\n\033[1mInvalid Input\033[0m\n\n";
            break;
        }

        for (int i = 1; i <= student; i++)
        {
            cout << "\n";
            cout << "Enter Student " << i << " Name: ";
            cin >> studentname;

            cout << "Enter Contribution: P";
            cin >> contribution;


            if (cin.fail() || contribution < 0)
            {
                cin.clear();
                validInput = false;
                break;
            }

            total += contribution;


            if (total < 0)
            {
                validInput = false;
                break;
            }

            cout << "Running Total: P" << total << ".00\n";
        }

        if (!validInput)
        {
            cout << "\n\033[1mCalculation Cancelled Due to Invalid Input.\033[0m\n\n";
            choice = 'n';
            continue;
        }

        remaining = budget - total;
        if (remaining < 0)
        {
            remaining = 0;
        }

        if (total < budget)
        {
            status = "TARGET NOT REACHED";
        }
        else if (total > budget)
        {
            status = "TARGET EXCEEDED";
        }
        else
        {
            status = "TARGET REACHED";
        }

        cout << "\n";
        cout << "===============================================================" << "\n";
        cout << "\033[1m COLLECTION SUMMARY \033[0m" << "\n";
        cout << "===============================================================" << "\n";
        cout << "Event Name: - " << name << "\n";
        cout << "Target Budget: - " << "P" << budget << ".00" << "\n";
        cout << "Total Collection: - " << "P" << total << ".00" << "\n";
        cout << "Remaining Amount: - " << "P" << remaining << ".00" << "\n";
        cout << "Status: - " << status << "\n";
        cout << "===============================================================" << "\n\n";

        cout << "\033[1mDo you want to calculate another event? (Y/N): \033[0m";
        cin >> choice;

        while (choice != 'Y' && choice != 'y' && choice != 'N' && choice != 'n')
        {
            cout << "\033[1mInvalid choice! Enter Y or N: \033[0m";
            cin.clear();
            cin >> choice;
        }
        cout << "\n";

    }
    while (choice == 'Y' || choice == 'y');

    cout << "\n\033[1mThank you for using the student event contributing system!\033[0m \n";
    cout << "\033[1mTurning Off........\033[0m\n";

    return 0;
}
