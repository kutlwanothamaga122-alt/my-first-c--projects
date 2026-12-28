#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    // Variable declarations
    string studentNumber, studentName;
    int membershipCode, months;
    char fitnessChoice;

    double monthlyFee = 0.0;
    double subtotal = 0.0;
    double discountPercentage = 0.0;
    double discountAmount = 0.0;
    double assessmentFee = 0.0;
    double finalAmount = 0.0;
    string membershipName = "";

    // Set output formatting for two decimal places (currency)
    cout << fixed << setprecision(2);

    // 1. Capture Inputs
    cout << "Student number: ";
    cin >> studentNumber;
    cin.ignore(); // Clear buffer for string input

    cout << "Student name: ";
    getline(cin, studentName);

    cout << "\n1. Basic Access - R220" << endl;
    cout << "2. Active Plus - R350" << endl;
    cout << "3. Complete Wellness - R480" << endl;
    cout << "Select membership: ";
    cin >> membershipCode;

    // 2. Input Validation for Membership Code
    if (membershipCode < 1 || membershipCode > 3) {
        cout << "Error: Invalid membership code entered. Program terminated." << endl;
        return 1;
    }

    // Assign rates based on code selection
    if (membershipCode == 1) {
        membershipName = "Basic Access";
        monthlyFee = 220.00;
    } else if (membershipCode == 2) {
        membershipName = "Active Plus";
        monthlyFee = 350.00;
    } else if (membershipCode == 3) {
        membershipName = "Complete Wellness";
        monthlyFee = 480.00;
    }

    cout << "Number of months (1-6): ";
    cin >> months;

    // Validation for Months
    if (months < 1 || months > 6) {
        cout << "Error: Number of months must be between 1 and 6. Program terminated." << endl;
        return 1;
    }

    cout << "Add fitness assessment? (Y/N): ";
    cin >> fitnessChoice;

    // 3. Calculations
    subtotal = monthlyFee * months;

    // Discount tiers logic
    if (months >= 3 && months <= 5) {
        discountPercentage = 0.07; // 7%
    } else if (months == 6) {
        discountPercentage = 0.12; // 12%
    } else {
        discountPercentage = 0.0;  // 0%
    }

    discountAmount = subtotal * discountPercentage;

    // Optional assessment logic
    if (fitnessChoice == 'Y' || fitnessChoice == 'y') {
        assessmentFee = 180.00;
    } else {
        assessmentFee = 0.00;
    }

    finalAmount = subtotal - discountAmount + assessmentFee;

    // 4. Output Display
    cout << "\n========= VUKAFIT MEMBERSHIP QUOTATION =========" << endl;
    cout << "Student        : " << studentNumber << " - " << studentName << endl;
    cout << "Membership     : " << membershipName << endl;
    cout << "Months         : " << months << endl;
    cout << "Monthly Fee    : R" << monthlyFee << endl;
    cout << "Subtotal       : R" << subtotal << endl;
    cout << "Discount       : R" << discountAmount << endl;
    cout << "Assessment     : R" << assessmentFee << endl;
    cout << "FINAL AMOUNT   : R" << finalAmount << endl;
    cout << "===============================================" << endl;

    return 0;
}