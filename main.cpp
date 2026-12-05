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
        cout << "Nao foi possivel abrir o arquivo de palavras." << endl;
        return 1;
    }

    ofstream fout("historico.txt", ios::app);
    if (!fout.is_open()) {
        cout << "Nao foi possivel abrir o arquivo de historico." << endl;
        return 1;
    }
    fout << "--- NOVO JOGO ---\n" ;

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
            vector<bool> usada(5, false);

            for (int i = 0; i < 5; i++) {
                if (chute[i] == gabarito[i]) {
                    resultado[i] = 'V';
                    usada[i] = true;
                }
            }

            for (int i = 0; i < 5; i++) {
                if (resultado[i] != 'V') {
                    bool encontrada = false;
                    for (int j = 0; j < 5 && !encontrada; j++) {
                        if (!usada[j] && chute[i] == gabarito[j]) {
                            resultado[i] = 'A';
                            usada[j] = true;
                            encontrada = true;
                        }
                    }
                }
            }

            cout << "Resultado => " << resultado << endl;
            fout << "Tentativa " << tentativa + 1 << ": " << chute << endl;
            
            if (chute == gabarito) {
                cout << "Parabens! Voce acertou!" << endl;
                break;
            } else tentativa++;
        }
    }

    fout << "A palavra era: " << gabarito << endl;
    cout << "A palavra era: " << gabarito << endl;
    cout << "--- FIM ---" << endl;
    
    fout.close();
    return 0;
}
