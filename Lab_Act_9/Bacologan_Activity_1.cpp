#include <iostream>
#include <string>

using namespace std;

int main (){

    int age, fee, absences;
    string name;
    int grade, moninc, finaldiscount;
    bool consent, clearance, descp;

    cout << "\033[1m =================== STUDENT LEADERSHIP CAMP =================== \033[0m" << "\n";

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;
    if (age <= 0 || age > 100) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
     }

    cout << "Enter Grade Average: ";
    cin >> grade;
     if (grade <= 0 || grade > 100) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
     }

    cout << "Enter Number of Absences: ";
    cin >> absences;
    if (absences < 0) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
     }

    cout << "Enter Monthly Family Income: ";
    cin >> moninc;
    if (moninc < 0) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
     }

    cout << "Parent Guardian Consent (1=Yes or 0=No): ";
    if (!(cin >> consent) || (consent != 0 && consent != 1)) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
    }
    cout << "Medical Clearance (1=Yes or 0=No): ";
    if (!(cin >> clearance) || (clearance != 0 && clearance != 1)) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
    }
    cout << "Active Desciplinary Suspension (1=Yes or 0=No): ";
    if (!(cin >> descp) || (descp != 0 && descp != 1)) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
    }

    cout << "Enter Standard Camp: ";
    cin >> fee;
    if (fee < 0) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        return 0;
     }

    cout << "\n";
    cout << "\n";
    cout << "\n";

    cout << "\033[1m =================== CAMP ASSESMENT REPORT =================== \033[0m" << "\n";
    cout << "\n";
    cout << "Student Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Grade Average: " << grade << ".00"<< endl;
    cout << "Absences: " << absences << endl;
    cout << "Monthly Family Income: " << "PHP " << moninc << ".00"<< endl;

    if ( consent == 1 && clearance == 1 && descp == 0) {
    cout << "\n";
    cout << "Participation Status: " << "ELIGIBLE" <<  "\n";
    cout << "Financial Assistance: " << "FULL Assistance" << "\n";
        if (grade >= 90 && absences <= 2 && moninc <= 15000){
        cout << "Discount Rate: 50.00%";
        cout << "\n";
        }
        else if ((grade >= 85 && absences <= 5) || (moninc <= 8000 && grade >= 80)){
        cout << "Discount Rate: 25.00%";
        cout << "\n";
        }
        else{
        cout << "Discount Rate: 0.00%";
        }
        }

    else {
        cout << "\n";
        cout << "Participation Status: " << "NOT ELIGIBLE" << "\n";

        cout << "Reasons For Disqualification: " << "\n";
            if (!consent && age < 18) {
            cout << " - Student is below 18 and has no parent/guardian consent." << "\n";
            } else if (!consent) {
            cout << " - Parent/Guardian consent is not provided." << "\n";
            }
            if (!(clearance)) cout << " - Medical Clearance is not provided. " << "\n";
            if ((descp)) cout << " - The Student has a Disciplinary Suspension. " << "\n";


        cout << "\n";
        cout << "Standard Camp Fee: " << fee << endl;
        cout << "Discount Amount: " << "PHP 0.00" << endl;
        cout << "Final Amount To Pay: " << "PHP 0.00" << endl;
        return 0;

    }
    if (consent == 1 && clearance == 1 && descp == 0){
        if (grade >= 90 && absences <= 2 && moninc <= 15000){
            cout << "\n";
            cout << "Standard Camp Fee: " << "PHP " << fee << ".00" <<endl;
            cout << "Discount Amount: " << "PHP " << fee * 0.50 << ".00" << endl;
            cout << "Final Amount To Pay: " << "PHP " << fee -(fee * 0.50) << ".00" << endl;
    }
        else if ((grade >= 85 && absences <= 5) || (moninc <= 8000 && grade >= 80)){
            cout << "\n";
            cout << "Standard Camp Fee: " << "PHP " << fee << ".00" << endl;
            cout << "Discount Amount: " << "PHP " << fee * 0.25 << ".00" << endl;
            cout << "Final Amount To Pay: " << "PHP " << fee -(fee * 0.25) << ".00" << endl;
    }
        else {
            cout << "\n";
            cout << "Standard Camp Fee: PHP " << fee << endl;
            cout << "Discount Amount: PHP 0.00" << endl;
            cout << "Final Amount To Pay: PHP " << fee << endl;
    }
    }

    cout << "\n";
    cout << "\n";
    cout << "\033[1m ============================================== \033[0m" << "\n";
    cout << "\n";
    cout << "\n";

}
