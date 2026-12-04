#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main ()
{

        bool found = false;
        const int SIZE = 5;
        double numbers[SIZE];
        double sum = 0;
        int searchs;
        int avrg;

        cout << "========= STUDENT SCORE ANALYZER ========= \n";

        for (int i = 0; i < SIZE; ++i)
        {
            cout << "Enter score " << i + 1 << ": ";

            while (!(cin >> numbers[i]) || cin.peek() != '\n' || numbers[i] < 0 || numbers[i] > 100)
            {

                if (cin.fail())
                {
                    cout << "Invalid Input. Please enter a valid number!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                else if (cin.peek())
                {
                    cout << "Invalid Input. Please enter a valid number or a character!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                else if (numbers[i] <= 0)
                {
                    cout << "Invalid Input. Try putting a positive number!\n";
                }

                else if (numbers[i] > 100)
                {
                    cout << "The number is over 100. Try again!\n";
                }
                cout << "Enter score " << i + 1 << ": ";

            }
        }




        cout << "\n ========= STUDENT SCORE ANALYZER ========= \n";
        double lowest = numbers[0];
        double highest = numbers[0];

        for (int i = 0; i < SIZE; ++i)
        {

            cout  << "Score " << i + 1 <<  " = " << numbers[i] << " \n";
            sum = sum + numbers[i];

            if (numbers[i] < lowest)
            {
                lowest = numbers[i];
            }
            if (numbers[i] > highest)
            {
                highest = numbers[i];
            }
        }








        for (int i = 0; i < SIZE; ++i)
        {
            if (numbers[i] == searchs)
            {
                found = true;
                break;
            }
        }



        cout << "\n";


        cout << "\nEnter a score to search: ";


        while (!(cin >> searchs))
        {
            cout << "Invalid Input. Please enter a valid number to search: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        for (int i = 0; i < SIZE; ++i)
        {
            if (numbers[i] == searchs)
            {
                found = true;
                break;
            }
        }



        cout << "\n";



        avrg = sum / 5.0;


        cout << "========= SUMMARY REPORT ========= \n";
        cout << fixed << setprecision(2);
        cout << "Total Score: " << sum << "\n";
        cout << "Average Score: " << avrg << "\n";
        cout << "Highest Score: " << highest << "\n";
        cout << "Lowest Score: " << lowest << "\n";

        if (found)
        {
            cout << "Search Result: Score " << searchs << " was found.\n";
        }
        else
        {
            cout << "Search Result: Score " << searchs << " not found! \n";
        }








    return 0;
}
