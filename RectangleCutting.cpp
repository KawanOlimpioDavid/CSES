#include<bits/stdc++.h>
using namespace std;

#define MAXN 505
#define INF (int)1e9
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr) 

int dp[MAXN][MAXN];

int main(){
    fastio;

    int a, b;
    cin >> a >> b;

    // percorrendo toodos os retangulos possiveis
    for(int i = 1; i <= a; i++){
        for(int j = 1; j <= b; j++){

            // se ja eh um quadrado, nao precisa cortar
            if(i == j){
                dp[i][j] = 0;
                continue;
            }
            // pra substituir pelo menor depois, podia ser la atras tb
            dp[i][j] = INF;

            // testanto todos os cortes verticais 
            for(int k = 1; k < j; k++){
                // sendo 4 6 
                // 1 x 6 e 3 x 6
                // 2 x 6 e 2 x 6
                // 3 x 6 e 1 x 6
                dp[i][j] = min(dp[i][j], 1 + dp[i][k] + dp[i][j-k]);
            }
            // testando todos os cortes horizontais 
            // sendo 4 6
            // 4 x 1 e 4 x 5
            // 4 x 2 e 4 x 4
            // 4 x 3 e 4 x 3 
            for(int k = 1; k < i; k++){
                dp[i][j] = min(dp[i][j], 1 + dp[k][j] + dp[i-k][j]);
            }
        }
    }

    cout << dp[a][b] << endl;
    return 0;
}