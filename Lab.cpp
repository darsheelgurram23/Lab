#include <iostream>
#include <iomanip>
using namespace std;

double calculateAverage(double grades[], int size) {
    double total = 0;
    for (int i = 0; i < size; i++) {
        total += grades[i];
    }
    return total / size;
}

int main() {

    int numbers[10] = {3, 7, 2, 8, 5, 1, 9, 4, 6, 10};
    int evenCount = 0;

    cout << "Array: ";
    for (int i = 0; i < 10; i++)
        cout << numbers[i] << " ";
    cout << endl;

    cout << "Backwards: ";
    for (int i = 9; i >= 0; i--)
        cout << numbers[i] << " ";
    cout << endl;

    for (int i = 0; i < 10; i++)
        if (numbers[i] % 2 == 0)
            evenCount++;
    cout << "Total even numbers: " << evenCount << endl;




    double sales[5] = {1500.00, 2300.50, 1800.75, 2100.00, 2500.25};
    int day;
    string answer = "Yes";

    while (answer != "No") {
        cout << "Choose a day (1=Monday, 2=Tuesday, 3=Wednesday, 4=Thursday, 5=Friday): ";
        cin >> day;
        if (day >= 1 && day <= 5)
            cout << "Total sales: $" << sales[day - 1] << endl;
        else
            cout << "Invalid. Please enter 1 through 5." << endl;
        cout << "Do you wish to continue? (Yes/No): ";
        cin >> answer;
    }



    int ages[20];
    int count = 0;

    for (int i = 0; i < 20; i++) {
        cout << "Enter age #" << (i + 1) << ": ";
        cin >> ages[i];
    }
    for (int i = 0; i < 20; i++)
        if (ages[i] > 15)
            count++;
    cout << "Number of ages greater than 15: " << count << endl;




    double finalGrade[] = {85.8, 93.7, 76, 88.5, 100, 91.3};
    cout << fixed << setprecision(1);
    cout << "Average: " << calculateAverage(finalGrade, 6) << endl;

    return 0;
}