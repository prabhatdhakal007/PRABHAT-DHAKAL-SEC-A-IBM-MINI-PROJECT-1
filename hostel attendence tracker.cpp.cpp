// HOSTEL ATTENDANCE TRACKER
//
// Assam Down Town University maintains a strict hostel monitoring system 
// to ensure student safety. Every hostel student must mark attendance daily.
// The warden keeps attendance for 7 days (Monday to Sunday) for 10 students.
//
// The attendance is stored in a 2D array A[10][7], where:
//
// A[i][j] = 1 ? Student i was Present on Day j
// A[i][j] = 0 ? Student i was Absent on Day j
//
// Here:
// i = Student number (1 to 10)
// j = Day number (1 to 7)
//
// The warden wants a weekly summary of attendance.
//
// Your Task: Write the algorithm or C program to do the following:
//
// (a) Calculate and print the total number of days each student was present.
//     ? Total present days = sum of each row.
//
// (b) Identify the student who has the highest attendance in the week.
//     If two students have the same highest attendance,
//     print the one with the lower student number.
//
// (c) Find the day (1–7) on which overall hostel attendance was the lowest.
//     ? Total attendance on a day = sum of each column.
//
// Input :
// 1 1 0 1 1 0 1
// 1 0 1 1 1 1 1
// 0 1 1 0 1 1 0
// 1 1 1 1 0 1 1
// 1 0 1 0


#include <iostream>
using namespace std;

int main() {
    int A[10][7], total[10] = {0}, day[7] = {0};

    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 7; j++) {
            cin >> A[i][j];
            total[i] += A[i][j];
            day[j] += A[i][j];
        }

    int maxStu = 1, maxDays = total[0];
    for (int i = 1; i < 10; i++)
        if (total[i] > maxDays) {
            maxDays = total[i];
            maxStu = i + 1;
        }

    int lowDay = 1, minDay = day[0];
    for (int j = 1; j < 7; j++)
        if (day[j] < minDay) {
            minDay = day[j];
            lowDay = j + 1;
        }

    cout << "Weekly Attendance Summary\n";
    cout << "Total Present Days:\n";

    for (int i = 0; i < 10; i++)
        cout << "Student " << i + 1 << ": " << total[i] << "\n";

    cout << "\nStudent with Highest Attendance: Student "
         << maxStu << " (" << maxDays << " Days)\n";

    cout << "Day with Lowest Overall Attendance: Day "
         << lowDay << "\n";

    return 0;
}

