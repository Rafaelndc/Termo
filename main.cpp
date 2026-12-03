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
            string resultado = "XXXXX";

            for(int i=0; i<5; i++){
                if(chute[i] == gabarito[i]) resultado[i] = 'V';
                else{
                    for(int k=0; k<5; k++){
                        if(chute[i] == gabarito[k]) resultado[i]='A';
                    }
                }
            }


            cout << "Palavra  => " << chute << endl;
            cout << "resultado => " << resultado << endl;

            if (chute == gabarito){
                cout << "Parabens! Voce acertou!" << endl;
                break;
            } 
            else tentativa++;
        }
    }

    cout << "--- FIM ---" << endl;
    return 0;
}

