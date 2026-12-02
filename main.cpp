#include <iostream>
#include <string>
#include <limits>
#include "MentalHealth.h"

using namespace std;

int main()
{
    MentalHealth journal;

    // Hard-coded initial journal entries
    journal.InsertRight(
        new WellnessNode(101, "Happy",
                         "I had a productive and positive day.")
    );

    journal.InsertRight(
        new WellnessNode(102, "Stressed",
                         "I felt stressed because of my studies.")
    );

    journal.InsertRight(
        new WellnessNode(103, "Relaxed",
                         "I spent some time relaxing and reading.")
    );

    int choice;
    int id;
    string mood;
    string note;

    do
    {
        cout << "\n====================================\n";
        cout << "     MENTAL HEALTH MANAGEMENT\n";
        cout << "       WELLNESS JOURNAL SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Display Current Journal Entry\n";
        cout << "2. Move to Next Entry\n";
        cout << "3. Move to Previous Entry\n";
        cout << "4. Insert New Entry at the End\n";
        cout << "5. Insert Entry After Current Entry\n";
        cout << "6. Remove Current Entry\n";
        cout << "7. Display Journal (Oldest to Newest)\n";
        cout << "8. Display Journal (Newest to Oldest)\n";
        cout << "9. Exit\n";

        cout << "====================================\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Please enter a number.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
            case 1:
                journal.DisplayCurrent();
                break;

            case 2:
                journal.Next();
                journal.DisplayCurrent();
                break;

            case 3:
                journal.Previous();
                journal.DisplayCurrent();
                break;

            case 4:
                cout << "Enter Entry ID: ";
                cin >> id;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter your mood: ";
                getline(cin, mood);

                cout << "Enter your journal note: ";
                getline(cin, note);

                journal.InsertRight(
                    new WellnessNode(id, mood, note)
                );
                break;

            case 5:
                cout << "Enter Entry ID: ";
                cin >> id;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter your mood: ";
                getline(cin, mood);

                cout << "Enter your journal note: ";
                getline(cin, note);

                journal.InsertAfterCurrent(
                    new WellnessNode(id, mood, note)
                );
                break;

            case 6:
            {
                WellnessNode* removed = journal.RemoveCurrent();

                if (removed != nullptr)
                {
                    cout << "Removed Entry ID: "
                         << removed->entryID << endl;

                    delete removed;
                }

                break;
            }

            case 7:
                journal.DisplayForward();
                break;

            case 8:
                journal.DisplayBackward();
                break;

            case 9:
                cout << "\nExiting Mental Health Journal System.\n";
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice! Please select 1-9.\n";
        }

    } while (choice != 9);

    return 0;
}
