#include <iostream>
using namespace std;

int main() {
    string name[50];
    float prelim[50], midterm[50], semifinal[50], final[50];
    float average[50];
    int count = 0;
    int choice;

    cout << "=== Student Grade / Record Card System ===";
    
    do {
        cout << "\n1. Add Record" << endl;
        cout << "2. Show Records" << endl;
        cout << "3. Class Average" << endl;
        cout << "4. Exit\n";

        cout << "Enter choice number: ";
        cin >> choice;

        cout << "\n";

     
        if (choice == 1) {
            cout << "Enter name of student: ";
            cin >> name[count];

            cout << "Enter grade for Prelim: ";
            cin >> prelim[count];

            cout << "Enter grade for Midterm: ";
            cin >> midterm[count];

            cout << "Enter grade for Semi-final: ";
            cin >> semifinal[count];

            cout << "Enter grade for Final: ";
            cin >> final[count];

     average[count] = (prelim[count] + midterm[count] + semifinal[count] + final[count]) / 4;
        count++;
        cout << "Recorded!\n";
        }
        
        else if (choice == 2) {
            for (int i = 0; i < count; i++) {
                cout << "===List of students grades===" << endl;
                cout << "NAME: " << name[i] << "\n";
                cout << "Pre-lim: " << prelim[i] << endl;
                cout << "Mid-term: " << midterm[i] << endl;
                cout << "Semi-final: " << semifinal[i] << endl;
                cout << "Final: " << final[i] << endl;
                cout << "AVERAGE GRADE OVERALL: " << average[i] << "\n" << endl;
        } 
        }

        else if (choice == 3) {
            float totalAverage = 0;

        for (int i = 0; i < count; i++) {
        totalAverage += average[i];
        }

        cout << "CLASS AVERAGE OVERALL" << endl;

        if (count > 0)
        cout << "Class Average: " << totalAverage / count << endl;
        else
        cout << "No data.\n";
        } cout << "\n=== Student Grade / Record Card System ===";

    } while (choice != 4);

    return 0;
}
