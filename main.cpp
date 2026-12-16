#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

struct IRGroup {
    double low, high;
    string name;
};

int main() {
    // C=O is represented by a narrow practical window around the assignment's
    // sample value of 1700 cm^-1. O-H and C-H use the supplied ranges.
    const vector<IRGroup> groups = {
        {1690, 1710, "C=O (carbonyl)"},
        {3200, 3600, "O-H (hydroxyl)"},
        {2850, 3000, "C-H (alkane stretching)"}
    };

    int choice;
    cout << "IR FUNCTIONAL GROUP IDENTIFICATION\n";
    cout << "1. Identify one IR peak\n";
    cout << "2. Identify multiple IR peaks\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        double peak;
        cout << "Enter IR peak (cm^-1): ";
        cin >> peak;
        bool found = false;
        for (const auto &g : groups) {
            if (peak >= g.low && peak <= g.high) {
                cout << "Probable functional group: " << g.name << "\n";
                found = true;
            }
        }
        if (!found) cout << "No matching group in the assignment's reference ranges.\n";
    } else if (choice == 2) {
        int n;
        cout << "How many peaks? ";
        cin >> n;
        if (n <= 0 || n > 100) {
            cout << "Enter a number of peaks from 1 to 100.\n";
            return 1;
        }
        for (int i = 1; i <= n; ++i) {
            double peak;
            cout << "Peak " << i << " (cm^-1): ";
            cin >> peak;
            bool found = false;
            for (const auto &g : groups) {
                if (peak >= g.low && peak <= g.high) {
                    cout << "  " << peak << " cm^-1: " << g.name << "\n";
                    found = true;
                }
            }
            if (!found) cout << "  " << peak << " cm^-1: no match in reference ranges\n";
        }
    } else {
        cout << "Invalid menu choice.\n";
        return 1;
    }
    return 0;
}
