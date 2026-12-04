#include <iostream>
#include <string>

using namespace std;

int main (){
    int grosspay, allowance, totalDeduction, monthWorked, grossalary, taxs, SSS, phil, monthpay, totalsDeduction, month, pay;
    double taxes = 0.10;
    double sss = 0.05;
    double philHealth = 0.05;
    double months = 12;
    string name;

    cout << "Enter Your Name: ";
    getline(cin, name);
    cout << "Enter Monthly Pay: ";
    cin >> grossalary;
    cout << "Enter Allowance: ";
    cin >>  allowance;
    cout << "Enter Months Worked: ";
    cin >> monthWorked;
    cout << '\n';
    cout << '\n';

    cout << "============================== Salary Calculator ============================== \n\n" ;

    grosspay = grossalary + allowance;
    taxs = grossalary * taxes;
    SSS = grossalary * sss;
    phil = grossalary * philHealth;
    totalDeduction = (grossalary *  taxes) + (grossalary * sss) + (grossalary * philHealth) ;
    month = grosspay * monthWorked;
    pay = month / months;

    cout << "Name: " << name << '\n';
    cout << "Gross Pay: " << grossalary << '\n';
    cout << "Tax: " << taxs << '\n';
    cout << "SSS: " << SSS << '\n';
    cout << "PH: " << phil << '\n';
    cout << "Total Deduction: " << totalDeduction << '\n';
    cout << "Netpay: " << grossalary - totalDeduction << '\n';
    cout << "13 Month Pay: " << pay << '\n';
}
