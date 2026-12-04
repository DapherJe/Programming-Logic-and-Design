
#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Student {
    string name;
    vector<int> scores;
};


void studentprinter(int numStudents, const vector<Student>& students) {

    for (int i = 0; i < numStudents; ++i) {

        int finalScore = 0;

        cout << (i + 1) << "            "
             << students[i].name << "             ";


        for (int j = 0; j < students[i].scores.size(); ++j) {

            cout << students[i].scores[j] << "                ";

            finalScore += students[i].scores[j];

        }


        double average = static_cast<double>(finalScore) /
                         students[i].scores.size();


        string status;

        if (average >= 90 && average <= 100) {
            status = "EXCELLENT";
        }
        else if (average >= 80 && average < 89) {
            status = "SATISFACTORY";
        }
        else if (average >= 75 && average < 89) {
            status = "NEEDS IMPROVEMENT";
        }
        else {
            status = "Failed";
        }

        cout << average << "                "
             << status << "\n";
    }
}












/*
void calculations(int totalScore, int numScores, const string& studentName) {
    double average = static_cast<double>(totalScore) / numScores;

    cout << "Student: " << studentName
         << " | Total: " << totalScore
         << " | Average: " << average << "\n";
}
*/

void reportmenu(int numStudents, const vector<Student>& students) {

    int choice;

    cout << "=====================================================" << "\n";
    cout << "                      REPORT MENU                    " << "\n";
    cout << "=====================================================" << "\n";
    cout << "1. Display All Students Records" << "\n";
    cout << "2. Display Students who Passed" << "\n";
    cout << "3. Display Students who Failed" << "\n";
    cout << "4. Display Overall Class Average" << "\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {

        case 1:

            cout << "=====================================================" << "\n";
            cout << "                  STUDENT RECORDS                    " << "\n";
            cout << "=====================================================" << "\n";
            cout << "No.           Name           Exam 1            Exam 2            Exam 3            Average            Status" << "\n";

            studentprinter(numStudents, students);

            break;

        case 2: {
            // code for 2
            break;
        }

        case 3: {
            // code for 3
            break;
        }

        case 4: {
            // code for 4
            break;
        }

        default:
            // optional fallback if choice doesn't match 1-4
            cout << "Invalid choice!" << "\n";
            break;
    }
}

int main() {

    string subjectName;
    string section;
    int numStudents;
    const int numScores = 3;
    string studentName;
    int totalScore = 0;

    cout << "=====================================================" << "\n";
    cout << "    STUDENT ACADEMIC PERFORMANCE MONITORING SYSTEM   " << "\n";
    cout << "=====================================================" << "\n";

    cout << "Enter Subject Name: ";
    getline(cin, subjectName);

    cout << "Enter Section: ";
    getline(cin, section);

    cout << "Enter Number of Students: ";
    cin >> numStudents;
    cin.ignore();

    vector<Student> students;


    for (int i = 0; i < numStudents; ++i) {
        Student currentStudent;


        cout << "\n";
        cout << "---Entering Student " << (i + 1) << "---" << "\n";

        cout << "Full Name " << (i + 1) << ": ";
        getline(cin, studentName);

        currentStudent.name = studentName;

        for (int j = 0; j < numScores; ++j) {

            int studentScore;

            cout << "Exam " << (j + 1) << " Score: ";
            cin >> studentScore;

            currentStudent.scores.push_back(studentScore);

            cin.ignore();
        }

        students.push_back(currentStudent);
    }

    reportmenu(numStudents, students);

    return 0;
}
