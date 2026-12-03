#include <bits/stdc++.h>
using namespace std;
#define QTD 100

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

    int j = rand() % QTD;
    string gabarito = palavras[j];

    cout << gabarito << endl;

    string chute;
    int tentativa=0;

    while (tentativa<6) {
        cout << "--- CHUTE [" << tentativa + 1 << "/6] ---" << endl;
        cin >> chute;

        if (chute.size()!=5) cout << "A palavra deve ter 5 letras! Tente novamente." << endl;
        else {
            cout << "Palavra => " << chute << endl;
            if (chute == gabarito) break;
            else tentativa++;
        }
    }

    cout << "--- FIM ---" << endl;
    return 0;
}

