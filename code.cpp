#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

const char* STORE_FILE = "vault.txt";

string genPass(int n) {
    const string pool = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789@#&*";
    string out;
    for (int i = 0; i < n; i++) {
        out += pool[rand() % pool.size()];
    }
    return out;
}

void appendEntry(const string& label, const string& secret) {
    ofstream out(STORE_FILE, ios::app);
    if (!out) {
        cout << "Could not open file.\n";
        return;
    }
    out << label << " | " << secret << '\n';
}

void dumpVault() {
    ifstream in(STORE_FILE);
    if (!in) {
        cout << "No saved entries yet.\n";
        return;
    }
    string row;
    cout << "\nSaved:\n";
    while (getline(in, row)) {
        cout << row << '\n';
    }
}

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    int opt = 0;
    while (true) {
        cout << "\n[1] Gen & save  [2] Add manual  [3] List  [4] Quit\n> ";
        cin >> opt;

        if (opt == 4) break;

        if (opt == 1) {
            string site;
            int len = 12;
            cout << "App/site: ";
            cin >> site;
            cout << "Length: ";
            cin >> len;
            if (len <= 0) {
                cout << "Bad length.\n";
                continue;
            }
            string pw = genPass(len);
            cout << "Generated: " << pw << '\n';
            appendEntry(site, pw);
            cout << "Done.\n";
        } else if (opt == 2) {
            string site, pw;
            cout << "App/site: ";
            cin >> site;
            cout << "Password: ";
            cin >> pw;
            appendEntry(site, pw);
            cout << "Done.\n";
        } else if (opt == 3) {
            dumpVault();
        }
    }
    return 0;
}
