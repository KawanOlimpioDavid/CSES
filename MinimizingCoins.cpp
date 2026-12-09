#include<bits/stdc++.h>
using namespace std;
 
#define MAXN 1000010
#define INF 10000000

// dp[i] = menor quantidade de moedas para formar a quantia i
// values[i] = valor da moeda i
// x = quantia total que queremos formar
int n, dp[MAXN], values[110];
long long x;
 
int main(){
    cin >> n >> x;
 
    // lendo os valores das moedas
    for(int i = 1; i <= n; i++){
        cin >> values[i];
    }

    // inicializacoes
    // inicialmente, consideramos todas as quantias impossiveis
    for(int i = 0; i <= x; i++){
        dp[i] = INF;
    }

    // estado inicial
    // precisamos de zero moedas para formar a quantia zero
    dp[0] = 0;
 
    // percorrendo as moedas
    for(int i = 1; i <= n; i++){

        // percorrendo as quantias a partir do valor da moeda atual
        // como vamos de tras para frente? nao, aqui vamos de forma crescente
        // isso permite utilizar a mesma moeda quantas vezes quisermos
        for(int j = values[i]; j <= x; j++){

            // testamos formar j utilizando a moeda atual
            // pegamos o minimo de moedas para formar j - values[i]
            // e adicionamos mais uma moeda
            dp[j] = min(dp[j], dp[j - values[i]] + 1);
        }
    }
    
    // se eh impossivel formar a quantia x
    if(dp[x] == INF) cout << -1 << endl;

    // se eh possivel, imprimimos a menor quantidade de moedas
    else cout << dp[x];
}
