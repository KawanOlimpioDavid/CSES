
#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007

int n, m;
// numero de colunas e a maskara para a proxima decisao
int dp[1001][1 << 10];

// gera todas as transicoes possiveis
// linha: linha que queremos preencher
// mask: ocupação da coluna atual
// newMask: ocupacao para proxima coluna
// col: coluna atual
void gerar(int linha, int mask, int newMask, int col){

    // linha = n quer dizer que terminamos de preencher a coluna atual
    if(linha == n){
        dp[col + 1][newMask] += dp[col][mask];
        dp[col + 1][newMask] %= MOD;
        return;
    }

    // se a celula ja esta ocupada
    if(mask & (1 << linha)){
        // significa que algum domino na horizontal chegol nessa celula
        // apenas pula a linha e deixa o resto igual
        gerar(linha + 1, mask, newMask, col);
    }
    else{
        // opcao 1: domino horizontal
        // newMask | (1 << linha) marca a linha da proxima coluna como ocupada
        gerar(linha + 1, mask, newMask | (1 << linha), col);

        // opcao 2: domino vertical
        // linha + 1 < n, pra nao colocar um tomino sem ter mais uma linha
        // !(mask & (1 << (linha + 1))) verifica se a proxima celula esta livre
        // a newMask nao ehalterada pq nao mexemos em uma celula da proxima coluna
        if(linha + 1 < n && !(mask & (1 << (linha + 1)))){
            // avanca duas linhas porque modificamos duas linha pra por na vertical
            gerar(linha + 2, mask, newMask, col);
        }
    }
}

int main(){
    cin >> n >> m;

    dp[0][0] = 1;

    for(int col = 0; col < m; col++){
        for(int mask = 0; mask < (1 << n); mask++){

            if(dp[col][mask] > 0){
                gerar(0, mask, 0, col);
            }
        }
    }

    cout << dp[m][0] << '\n';
}
