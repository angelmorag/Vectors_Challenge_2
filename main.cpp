/*
 * Name: Angel Mora
 * Instructor: Professor Vaughn
 * Date: 4/26/26
 * Course: MCSCI-272
 * Lab: Vectors Challenge 2
 * Purpose: This application manages a dynamic list of grades using std::vector.
 * Provides statistical analysis including average, min/max, and threshold
 * counting
 */

#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>
#include <limits>

using namespace std;

// --- Custom Logic Functions ---

void addGrade(vector<double>& grades) {
    double grade;
    cout << "Enter a numerical grade: ";
    while (!(cin >> grade)) {
        cout << "Invalid input. Please enter a number for the grade: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    grades.push_back(grade);
    cout << "Grade added successfully.\n";
}

void displayAllGrades(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades stored yet.\n";
        return;
    }
    cout << "\n--- All Stored Grades ---\n";
    for (size_t i = 0; i < grades.size(); ++i) {
        cout << "Grade " << i + 1 << ": " << grades[i] << endl;
    }
}

void calculateAverage(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "Cannot calculate average: No grades available.\n";
        return;
    }
    double sum = accumulate(grades.begin(), grades.end(), 0.0);
    double avg = sum / grades.size();
    cout << "The average grade is: " << avg << endl;
}

void findHighestAndLowest(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available to analyze.\n";
        return;
    }
    // Find min and max
    auto minIt = min_element(grades.begin(), grades.end());
    auto maxIt = max_element(grades.begin(), grades.end());

    cout << "Highest Grade: " << *maxIt << endl;
    cout << "Lowest Grade: " << *minIt << endl;
}

void countAboveThreshold(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available.\n";
        return;
    }
    double threshold;
    cout << "Enter the threshold value: ";
    while (!(cin >> threshold)) {
        cout << "Invalid threshold. Please enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    int count = 0;
    for (double g : grades) {
        if (g > threshold) count++;
    }
    cout << "There are " << count << " grade(s) above " << threshold << ".\n";
}

int main() {
    vector<double> grades;
    int choice = 0;

    // Do-while loop and switch statement
    do {
        cout << "\n===== DYNAMIC GRADE ANALYSIS =====\n";
        cout << "1. Add a Grade\n";
        cout << "2. Display All Grades\n";
        cout << "3. Calculate Average Grade\n";
        cout << "4. Find Highest and Lowest Grade\n";
        cout << "5. Count Grades Above Threshold\n";
        cout << "6. Quit\n";
        cout << "Choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number (1-6).\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addGrade(grades);
                break;
            case 2:
                displayAllGrades(grades);
                break;
            case 3:
                calculateAverage(grades);
                break;
            case 4:
                findHighestAndLowest(grades);
                break;
            case 5:
                countAboveThreshold(grades);
                break;
            case 6:
                cout << "Exiting. Great work today!\n";
                break;
            default:
                cout << "Selection out of range. Please choose 1-6.\n";
                break;
        }
    } while (choice != 6);

    return 0;
}