#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

/*
string getGradeStatus(double grade) {
    if (grade > 100.0) {
        return "Invalid Grade";
    }
    else if (grade == 0.0) {
        return "INC";
    }
    else if (grade >= 75.0) {
        return "Passed";
    }
    else {
        return "Failed";
    }
}

int main() {
    string studentName, status1, status2, status3, gwaStatus, attendanceStatus, academicPerformance;
    double grade1, grade2, grade3;
    int absences;

    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Grade for Subject 1: ";
    cin >> grade1;

    cout << "Enter Grade for Subject 2: ";
    cin >> grade2;

    cout << "Enter Grade for Subject 3: ";
    cin >> grade3;

    cout << "Enter Number of Absences: ";
    cin >> absences;

    double gwa = (grade1 + grade2 + grade3) / 3.0;


    status1 = getGradeStatus(grade1);
    status2 = getGradeStatus(grade2);
    status3 = getGradeStatus(grade3);


    if (grade1 > 100.0 || grade2 > 100.0 || grade3 > 100.0) {
        gwaStatus = "Invalid Grade Present";
    }
    else if (grade1 == 0.0 || grade2 == 0.0 || grade3 == 0.0) {
        gwaStatus = "Incomplete Grades";
    }
    else if (gwa >= 75.0) {
        gwaStatus = "Passed";
    }
    else {
        gwaStatus = "Failed";
    }

    if (grade1 > 100.0 || grade2 > 100.0 || grade3 > 100.0) {
        academicPerformance = "N/A (Invalid Grade)";
    }
    else if (grade1 == 0.0 || grade2 == 0.0 || grade3 == 0.0) {
        academicPerformance = "N/A (Incomplete)";
    }
     else if (gwa >= 90.0) {
        academicPerformance = "Excellent";
    }
    else if (gwa >= 85.0) {
        academicPerformance = "Very Good";
    }
    else if (gwa >= 80.0) {
        academicPerformance = "Good";
    }
    else if (gwa >= 75.0) {
        academicPerformance = "Fair";
    }
    else {
        academicPerformance = "Needs Improvement";
    }


    if (absences == 0) {
        attendanceStatus = "Outstanding";
    }
    else if (absences <= 3) {
        attendanceStatus = "Good";
    }
    else if (absences <= 6) {
        attendanceStatus = "Subject For Counseling";
    }
    else {
        attendanceStatus = "Dropped";
    }


    cout << "\nStudent Name         : " << studentName << "\n\n";

    cout << "Subject 1 Grade      : " << grade1 << " (" << status1 << ")\n";
    cout << "Subject 2 Grade      : " << grade2 << " (" << status2 << ")\n";
    cout << "Subject 3 Grade      : " << grade3 << " (" << status3 << ")\n";
    cout << "GWA                  : " << gwa << " (" << fixed << setprecision(2) <<  gwaStatus << ")\n\n";

    cout << "Academic Performance : " << academicPerformance << "\n";
    cout << "Attendance Status    : " << attendanceStatus << "\n";

    return 0;
}


*/
































































    int main (){


    string name;
    int grade, grade1, grade2;
    int absence, gwa;

    cout << "Enter Student's Name: ";
    getline(cin, name);
    cout << "Enter Your First Grade: ";
    cin >> grade;
    cout << "Enter Your Second Grade: ";
    cin >> grade1;
    cout << "Enter Your Third Grade: ";
    cin >> grade2;
    cout << "Enter Absences: ";
    cin >> absence;


    gwa = (grade + grade1 + grade2) / 3;

     cout << '\n';
     cout << name << '\n';
    cout <<"The GWA is : "<< gwa << '\n';
     cout << '\n';




    cout << "Status Of Grades And GWA " << '\n';
     cout << '\n';

    if (grade >= 98){
        cout << "The Grade: " << grade<< '\n';
        cout << "Status of Grade 1: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
        cout << "\n";
    }
    else if (grade >= 95){
        cout << "The Grade: " << grade << '\n';
        cout << "Status of Grade 1: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
        cout << "\n";

    }
    else if (grade >= 90){
            cout << "The Grade: " << grade<< '\n';
        cout << "Status of Grade 1: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
        cout << "\n";
    }
    else if  (grade >= 75) {
        cout << "The Grade: " << grade<< '\n';
        cout << "Status of Grade 1: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
        cout << "\n";
    }
    else {
        cout << "The Grade IS INC" << grade<< '\n';
        cout << "Status of Grade 1: FAILED"<< '\n';
        cout << "Status of GWA: FAILED"<< '\n';
        cout << "\n";
    }
    if (grade1 >= 98){
        cout << "The Grade: " << grade1<< '\n';
        cout << "Status of Grade 2: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";

    }
    else if (grade1 >= 95){
            cout << "The Grade: " << grade1<< '\n';
        cout << "Status of Grade 2: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";

    }
    else if (grade1 >= 90){
            cout << "The Grade: " << grade1<< '\n';
        cout << "Status of Grade 2: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";
    }
    else if  (grade1 >= 75) {
        cout << "The Grade: " << grade1<< '\n';
        cout << "Status of Grade 2: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";
    }
    else {
        cout << "The Grade IS INC " << grade1<< '\n';
        cout << "Status of Grade 2: FAILED"<< '\n';
        cout << "Status of GWA: FAILED"<< '\n';
         cout << "\n";
    }

    if (grade2 >= 98){
            cout << "The Grade: " << grade2<< '\n';
        cout << "Status of Grade 3: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";

    }
    else if (grade2 >= 95){
            cout << "The Grade: " << grade2<< '\n';
        cout << "Status of Grade 3: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";

    }
    else if (grade2 >= 90){
            cout << "The Grade: " << grade2<< '\n';
        cout << "Status of Grade 3: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";
    }
    else if  (grade2 >= 75) {
        cout << "The Grade: " << grade2<< '\n';
        cout << "Status of Grade 3: PASSED"<< '\n';
        cout << "Status of GWA: PASSED"<< '\n';
         cout << "\n";
    }
    else {
        cout << "The Grade IS INC " << grade2<< '\n';
        cout << "Status of Grade 3: FAILED"<< '\n';
        cout << "Status of GWA: FAILED"<< '\n';
         cout << "\n";
    }

    cout << "Student Academic Performance " << '\n';

    if (gwa >= 98){
        cout << "With Highest Honor" << '\n';

    }
    else if (gwa >= 95){
        cout << "With High Honor"<< '\n';

    }
    else if (gwa >= 90){
        cout << "With Honor"<< '\n';
    }
    else {
        cout << "Normal" << '\n';

     cout << '\n';
    cout << '\n';


    cout << "Attendance Status " << '\n';

    if (absence == 0){
        cout << "The Attendance is Outstanding" << '\n';

    }
    else if (gwa <= 2){
        cout << "The Attendance is Good"<< '\n';

    }
    else if (gwa <=6){
        cout << "The Attendance is +Sunject For Counceling"<< '\n';
    }
    else if (gwa >=7){
        cout << "Attendance Drop"<< '\n';
    }
    else {
        cout << "INC" << '\n';


    }
    }
    }

















































