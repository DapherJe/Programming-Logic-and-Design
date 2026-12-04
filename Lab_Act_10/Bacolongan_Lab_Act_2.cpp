#include <iostream>
#include <string>

using namespace std;


void eventpackages (){

    cout << "===============================================================" << "\n";
    cout << "                     STUDENT EVENT PACKAGES                    " << "\n";
    cout << "===============================================================" << "\n";
    cout << "[1] Seminar Package                               - 150/person " << "\n";
    cout << "[2] Workshop Package                              - 250/person " << "\n";
    cout << "[3] Team Building                                 - 350/person " << "\n";
    cout << "[4] Leadership Training                           - 500/person " << "\n";
    cout << "===============================================================" << "\n";

    cout << "\n";
}

void choices (int &choice, int &participants, int &budget, string &name){

    cout << "Enter your Choice: ";
    cin >> choice;

       if (choice < 1 || choice > 4) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        exit(0);
     }
        cin.ignore();

    cout << "Enter Organizer Name: ";
    getline(cin, name);

    cout << "Enter Number of Participants: ";
    cin >> participants;
        if (participants <= 0) {
        cout << "\n";
        cout << "\033[91mInvalid Input\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        exit(0);
     }

    cout << "Enter Available Budget: P";
    cin >> budget;
        if (budget < 0) {
        cout << "\n";
        cout << "\033[91mBudget Cannot BE NEgative\033[0m" << endl;
        cout << "\033[91mEnding System BLEEP BLOOP :)\033[0m" << endl;
        exit(0);
     }

    cout << "\n";
}

void package (int &choice, string &packages, int &price){

switch (choice){
     case 1:
         packages = "Seminar Package";
         price = 150;
        break;
    case 2:
         packages = "Workshop Package";
         price = 250;
        break;
    case 3:
         packages = "Team Building";
         price = 350;
        break;
    case 4:
         packages = " Leadership Training";
         price = 500;
        break;
        default:
        cout << "\nINVALID COURSE!\n";
                break;
    }
}

void formulas(int &totalevent, int price, int participants, int &remaining, int budget, int &remaining1, string &status, int &needed, int conts){

    totalevent = price * participants;
    remaining = budget - totalevent;
    remaining1 = budget - totalevent;

        if (remaining <= 0){
                remaining = budget - totalevent;
        }
        else {
            remaining = remaining;
        }

    if (budget < totalevent){
        status = "EXCEEDED BUDGET";
        needed = totalevent - budget;
    }
    else if (budget > totalevent){

        status = "WITHIN BUDGET";
        needed = 0;
    }

    else {
        status = "EXACT BUDGET";
        needed = 0;
    }
}

void summary(string name, string packages, int price, int participants, int totalevent, int budget, int remaining, string status, int needed){

    cout << "===============================================================" << "\n";
    cout << "                     EVENT EXPENSE SUMMARY                     " << "\n";
    cout << "===============================================================" << "\n";
    cout << "Organizer Name                                       - " << name << "\n";
    cout << "Selected Package                                     - " << packages << "\n";
    cout << "Price per Person                                     - " << "P" << price << ".00" << "\n";
    cout << "Number of  Participants                              - " << participants << "\n";
    cout << "---------------------------------------------------------------" << "\n";
    cout << "Total Event Cost                                     - " << "P" << totalevent << ".00" << "\n";
    cout << "Available Budget                                     - " << "P" << budget << ".00" << "\n";
    cout << "Remaining Budget                                     - " << "P" <<  remaining << ".00" << "\n";
    cout << "Cost per Participant                                 - " << "P" << price << ".00" << "\n";
    cout << "---------------------------------------------------------------" << "\n";
    cout << "Budget Status                                        - " << status << "\n";
    cout << "Additional Amount Needed                             - " << "P" << needed << ".00" << "\n";
    cout << "===============================================================" << "\n";
    cout << "                  EVENT CALCULATION COMPLETE                   " << "\n";
    cout << "===============================================================" << "\n";
}

int main (){

    int choice, participants, budget, price, totalevent, remaining, remaining1, needed, conts = -1;
    string name, packages, status;

    eventpackages();

    choices(choice, participants, budget, name);

    package(choice, packages, price);

    formulas(totalevent, price, participants, remaining, budget, remaining1, status, needed, conts);

    summary(name, packages, price, participants, totalevent, budget, remaining, status, needed);

}
