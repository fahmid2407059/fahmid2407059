/*Problem 2 :

    Toll Plaza Vehicle Pass
    Counter(We use unordered_multiset because the same vehicle may pass through the
        toll plaza multiple times in a single day.It allows duplicate license plate numbers,
        and since we do not need the plates to be stored in any particular order, it provides fast counting and lookup.)*/

#include <iostream>
#include <unordered_set>
#include <string>

using namespace std;

int main()
{
    unordered_multiset<string> tollRecords;

    int totalPasses;
    cout << "Enter number of velicle passes recorded today: ";
    cin >> totalPasses;

    cout << "Enter each vehicle's licence plate number:\n";
    for (int i = 0; i < totalPasses; i++)
    {
        string plate;
        cin >> plate;
        tollRecords.insert(plate);
    }

    cout << "Total vehicle Passes recorded today: " << tollRecords.size() << endl;

    string checkPlate;
    cout << "\nEnter a licence plate to check it's crossing count: ";
    cin >> checkPlate;

    int passCount = tollRecords.count(checkPlate);
    if (passCount > 0)
        cout << checkPlate << " crossed the toll " << passCount << " times(s) today.\n";
    else
    {
        cout << checkPlate << "did not cross the toll today.\n";
    }

    string wrongPlate;
    cout << "\nEnter a plate to remove ON wrongly scanned entry for(or NONE): ";
    cin >> wrongPlate;

    if (wrongPlate != "NONE")
    {
        auto it = tollRecords.find(wrongPlate);
        if (it != tollRecords.end())
        {
            tollRecords.erase(it);
            cout << "One scan entry for " << wrongPlate << "was removed.\n";
        }
        else
        {
            cout << wrongPlate << " was not found in today's records.\n";
        }
    }

    string bannedPlate;
    cout << "\nEnter a plate to remove ALL of its records for (or NONE): ";
    cin >> bannedPlate;

    if (bannedPlate != "NONE")
    {
        int removedCount = tollRecords.count(bannedPlate);
        cout << removedCount << " record(s) of" << bannedPlate << " removed completely.\n";
    }

    cout << "\nFinal total vehicle passes remaining: " << tollRecords.size() << endl;

    if (tollRecords.empty())
    {
        cout << "No toll records remain for today.\n";
    }

    return 0;
}
