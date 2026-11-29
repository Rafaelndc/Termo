#include <bits/stdc++.h>
using namespace std;

int main() {
    char palavra[5], gabarito[5];
    int tentativa = 0;

    while (tentativa < 6) {
        cout << "--- CHUTE [" << tentativa+1 << "/6] ---" << endl;

        for (int i=0; i<5; i++) cin >> palavra[i];
        cin.ignore(100, '\n');
    
        cout << "Palavra => ";
        for (int i=0; i<5; i++) cout << palavra[i];

        cout << endl;
        tentativa++;
    }

    cout << "--- FIM ---" << endl;
    return 0;
}
