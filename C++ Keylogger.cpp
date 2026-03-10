#include <iostream>
#include <fstream>
#include <conio.h>
#include <ctime>

using namespace std;

int main() {
    ofstream logfile("keylog.txt", ios::app);

    if (!logfile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Keylogger started... Press ESC to stop.\n";

    char ch;

    while (true) {
        ch = _getch();

        if (ch == 27) { // ESC key
            cout << "Keylogger stopped.\n";
            break;
        }

        // time get
        time_t now = time(0);

        char timeStr[26];
        ctime_s(timeStr, sizeof(timeStr), &now);  // SAFE version

        logfile << timeStr << " - " << ch << endl;
    }

    logfile.close();

    return 0;
}