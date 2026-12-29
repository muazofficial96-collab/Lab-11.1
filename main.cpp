// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 11 - Task 2: Student Marks CSV to Grade Report

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

char grade(int marks) {
    if (marks >= 80) return 'A';
    if (marks >= 70) return 'B';
    if (marks >= 60) return 'C';
    if (marks >= 50) return 'D';
    return 'F';
}

int main() {
    ifstream check("students.csv");
    if (!check) {
        ofstream sample("students.csv");
        sample << "Ali Raza,85\nAhmed Khan,72\nUsman Tariq,64\n";
        sample << "Bilal Hussain,45\nBad Line\nHassan Javed,91\n";
        sample.close();
        cout << "Sample students.csv created.\n";
    }
    check.close();

    ifstream in("students.csv");
    if (!in) { cerr << "Cannot open students.csv\n"; return 1; }
    ofstream report("report.txt");
    if (!report) { cerr << "Cannot open report.txt\n"; return 1; }

    string line;
    while (getline(in, line)) {
        size_t comma = line.find(',');
        if (comma == string::npos) continue;
        string name = line.substr(0, comma);
        try {
            int marks = stoi(line.substr(comma + 1));
            report << name << " " << marks << " " << grade(marks) << "\n";
            cout << name << " " << marks << " " << grade(marks) << "\n";
        } catch (...) {
            continue;
        }
    }
    cout << "Report written to report.txt\n";
    return 0;
}
