
#include <bits/stdc++.h>
using namespace std;

#define MAXN 100005
#define MAXM 105

const int MOD = 1e9 + 7;

int n, m;
// array de numeros
int x[MAXN];
// do[i][j] = de quantas maneiras posso chegar na posicao i
// considerando o valor desconhecido como j
long long dp[MAXN][MAXM];

int main(){

    cin >> n >> m;

    // lendo array
    for(int i = 0; i < n; i++){
        cin >> x[i];
    }

    // inicializacao
    // se o primeiro valor eh desconhecido, ele pode assumir
    // qualquer valor entre 1 ... m
    if(x[0] == 0){
        // declaro que existe uma maneira de fazer ate ele em qualquer um dos casos
        for(int j = 1; j <= m; j++){
            dp[0][j] = 1;
        }
    }
    else{
        // quando conhecemos, apenas nele existe uma forma de fazer
        dp[0][x[0]] = 1;
    }

    // transicoes
    for(int i = 1; i < n; i++){
        // ate j porque eh o valor maximo dos numeros
        for(int j = 1; j <= m; j++){
            // se o valor obrigatorio eh conhecido e nao estamos usando ele
            // ignoramos
            if(x[i] != 0 && x[i] != j) continue;

             // representa os possiveis valores anteriores
            dp[i][j] = (dp[i-1][j-1] + dp[i-1][j] + dp[i-1][j+1]) % MOD;
        }
    }

    // resposta
    long long ans = 0;
    // soma dos possiveis arrays com elementos de valor 1 ... m
    for(int j = 1; j <= m; j++){
        ans = (ans + dp[n-1][j]) % MOD;
    }

    cout << ans << '\n';

    return 0;
}
