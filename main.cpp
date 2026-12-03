#include <bits/stdc++.h>
using namespace std;
#define QTD 100

void normalizar(string& s) {
    for (char& c : s) c = toupper(c);
}

int main() {
    srand(time(nullptr));

    ifstream fin("palavras.txt");
    if (!fin.is_open()) {
        cout << "Nao foi possivel abrir o arquivo." << endl;
        return 1;
    }

    vector<string> palavras;
    string palavra;

    while (fin >> palavra) palavras.push_back(palavra);
    fin.close();

    int r = rand() % QTD;
    string gabarito = palavras[r];
    normalizar(gabarito);

    //cout << gabarito << endl;

    int tentativa = 0;
    while (tentativa < 6) {
        cout << "--- CHUTE [" << tentativa + 1 << "/6] ---" << endl;
        string chute;
        cin >> chute;
        normalizar(chute);

        if (chute.size() !=5 ) cout << "A palavra deve ter 5 letras! Tente novamente." << endl;
        else {
            string resultado = "XXXXX";

            for (int i=0; i<5; i++) {
                if (chute[i] == gabarito[i]) resultado[i] = 'V';
                else {
                    for (int j=0; j<5; j++) {
                        if (chute[i] == gabarito[j]) resultado[i] = 'A';
                    }
                }
            }

            cout << "Resultado => " << resultado << endl;

            if (chute == gabarito){
                cout << "Parabens! Voce acertou!" << endl;
                break;
            }
            else tentativa++;
        }
    }

    cout << "A palavra era: " << gabarito << endl;
    cout << "--- FIM ---" << endl;
    return 0;
}
