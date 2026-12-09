#include<bits/stdc++.h>
using namespace std;

#define MAXN 100010
// quantidade de itens e capacidade maxima
int n, W;
// peso do item i, valor do item i,
// maior valor que conseguimos utilizando uma capacidade ate j
int w[MAXN], v[MAXN], dp[MAXN];

int main(){
    cin >> n >> W;
    // leitura de pesos
    for(int i = 1; i <= n; i++) cin >> w[i];
    // leitura de valores 
    for(int i = 1; i <= n; i++) cin >> v[i];

    // percorrendo os itens
    for(int i = 1; i <= n; i++){
        // vamos do peso total ate o peso do item atual
        // pra ver em quantas dps ele cabe 
        for(int j = W; j >= w[i]; j--){
            // dp[j] = maximo entre valor de dp[j] atual e
            // o valor da capacidade atual - o peso do item atual + valor atual
            dp[j] = max(dp[j], dp[j - w[i]] +v[i]);
        }
    }
    // valor maximo com capacidade W
    cout << dp[W] << endl;
}