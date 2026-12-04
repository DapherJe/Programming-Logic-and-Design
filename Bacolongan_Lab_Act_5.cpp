#include <iostream>
using namespace std;

int main ()
{
    string name;
    int age;
    string id;
    char gender;
    string address;

    string course;
    int year;
    char section;
    string schoolYear;
    string favSub;



    cout << "========================= User Input =========================" << "\n";
    cout << "\n";
    cout << "Whats your name? ";
    getline(cin, name);
    cout << "Whats your Address? ";
    getline(cin, address);
    cout << "Whats your Course? ";
    getline(cin, course);
    cout << "Whats your Favorite Subject? ";
    getline(cin, favSub);
    cout << "Whats your School Year? ";
    getline(cin, schoolYear);
    cout << "Whats Student ID? ";
    getline(cin, id);
    cin.clear();

    cout << "Whats your Gender? ";
    cin >> gender;
    cout << "Whats your age? ";
    cin >> age;
    cout << "Whats your Year Level? ";
    cin >> year;
    cout << "Whats your Section? ";
    cin >> section;


    cout << "\n";
    cout << "\n";
    cout << "\n";

    cout << "========================= STUDENT INFORMATION =========================" << "\n";
    cout << "\n";
    cout << "Personal Information" << "\n";
    cout << "\n";
    cout << "Name: " << name << "\n";
    cout << "Age: " << age << "\n";
    cout << "Student ID: " << id << "\n";
    cout << "Gender: " << gender << "\n";
    cout << "Address: " << address << "\n";
    cout << "\n";
    cout << "Academic Information" << "\n";
    cout << "\n";
    cout << "Course: " << course << "\n";
    cout << "Year Level: " << year << "\n";
    cout << "Section: " << section << "\n";
    cout << "School Year: " << schoolYear << "\n";
    cout << "Favorite Subject: " << favSub << "\n";

    return 0;
}
