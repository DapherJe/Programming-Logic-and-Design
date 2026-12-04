#include<iostream>
#include <iomanip>


using namespace std;

int main()
{
   // int num1 = 0.0, num2 = 0.0, result = 0.0, result2 = 0.0, result3 = 0.0;
    double num1 = 0.0, num2 = 0.0, result = 0.0, result2 = 0.0, result3 = 0.0;

    cout << "Enter First Number: ";
    cin >> num1;
    cout << "Enter Second Number: ";
    cin >> num2;

    result = num1 + num2;
    result2 = num1 - num2;
    result3 = num1 * num2;

    cout << "\n";
    cout << "\n";

    cout << "========================= CALCULATOR OUTPUT =========================" << "\n";
    cout << fixed << setprecision(2);
    cout << "Addition: " << result << "\n";
    cout << "Substraction: " << result2 << "\n";
    cout << "Multiplication: " << result3 << "\n";

   if (num2 == 0){

     cout << "Division: " <<  "Number 1 cannot be devided by zero"<< "\n";

    }
    // else if (num2 == 0.0){
      //  cout << "Cannot Devide by a decimal";

   // }

    else {

    cout << "Division: " <<   num1 /  num2 <<"\n";
   // cout << "Division: " <<  (int) num1 /  (int) num2 << "\n";
    //cout << "Division: " << (double) num1/ (double) num2 << "\n";

    }

    if (num2 == 0)
    cout << "Modulo: " << "Number 1 cannot be devided by zero "<< "\n";


    else {
   // cout << "Modulo: " <<  num1 %  num2 << "\n";
    cout << "Modulo: " << (int) num1 % (int) num2 << "\n";
    }

    return 0;
}
