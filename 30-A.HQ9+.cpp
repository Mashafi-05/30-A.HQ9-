#include <bits/stdc++.h>
using namespace std;

int main() {
    string p;
    cin >> p;

    for (int i = 0; i < p.length(); i++) {
         char c = p[i];
        if (c == 'H' || c == 'Q' || c == '9') {
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}