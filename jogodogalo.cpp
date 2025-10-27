
#include <iostream>
using namespace std;

struct Jogo {
    char tab[3][3];
};

int main() {
    Jogo jogo;
    char jogador = 'X';
    int linha, coluna;

   
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            jogo.tab[i][j] = '-';

    for (int jogada = 0; jogada < 9; jogada++) {
       
        cout << "\n";
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++)
                cout << jogo.tab[i][j] << " ";
            cout << "\n";
        }

        cout << "\nJogador " << jogador << ", escolha linha e coluna (0-2): ";
        cin >> linha >> coluna;

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || jogo.tab[linha][coluna] != '-') {
            cout << "Jogada invalida! Tente outra.\n";
            jogada--;
            continue;
        }

        jogo.tab[linha][coluna] = jogador;
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

 
    cout << "\nTabuleiro final:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            cout << jogo.tab[i][j] << " ";
        cout << "\n";
    }

    cout << "Fim do jogo!\n";
    return 0;
}
