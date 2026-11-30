#include <bits/stdc++.h>
using namespace std;

int main() {
    srand(time(NULL));

    ifstream fin("palavras.txt");
    if (!fin.is_open()) {
        cerr << "Erro ao abrir o arquivo" << endl;
        return 1;
    }

    vector<string> palavras;
    string palavra;

    while (fin >> palavra) {
        palavras.push_back(palavra);
    }
    fin.close();

    int j = rand() % palavras.size();
    string palavrasorteada = palavras[j];

    cout << palavrasorteada << endl;

    char chute[5];
    int tentativa = 0;

    while (tentativa < 6) {
        cout << "--- CHUTE [" << tentativa + 1 << "/6] ---" << endl;

        for (int i = 0; i < 5; i++) cin >> chute[i];
        cin.ignore(100, '\n');

        cout << "Palavra => ";
        for (int i = 0; i < 5; i++) cout << chute[i];

        cout << endl;
        tentativa++;
    }

    cout << "--- FIM ---" << endl;
    return 0;
}

