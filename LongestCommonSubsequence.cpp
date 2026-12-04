#include<bits/stdc++.h>
using namespace std;

#define MAXNM 1010
#define MAXAB 1000000010
// tamanho da maior sequencia comum entre os primeiros i caracteres de a e os
// primeiros j caracteres de b
int dp[MAXNM][MAXNM];
char a[MAXAB], b[MAXAB];
int n, m;

int main(){

    cin >> n >> m;
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    for(int i = 0; i < m; i++){
        cin >> b[i];
    }


    // inicializacoes
    // se uma das string eh vazias nao tem maior sequencia]
    // apesar de ja serem inicializadas como zero la fora, bora manjar aqui mesmo 
    for(int i = 0; i < n; i++){
        dp[i][0] = 0;
    }
    for(int j = 0; j < m; j++){
        dp[0][j] = 0;
    }


    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            // se forem igual a sequencia aumenta em 1 ne, entao pega a dp
            // anterior e soma
            if(a[i-1] == b[j-1]) dp[i][j] = dp[i-1][j-1] + 1;
            else{
                // se sao diferentes, queremos pegar qual era maior antes de alguma
                // delas serem adicionadas, porque mesmo que difenrentes, podem fazer parte 
                // de uma subcadeia individualmente
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }

    // imprimindo a sequencia 
    string ans = "";
    int i = n;
    int j = m;

    while(i > 0 && j > 0){

        // se sao iguais adiciona na sequencia 
        if(a[i-1] == b[j-1]){
            ans += a[i-1];
            i--;
            j--;
        }
        // nao adicionamos nenhum caractere a resposta,
        // porque ainda nao encontramos um caractere comum correspondente
        else if(dp[i-1][j]> dp[i][j-1]) i--;
        else j--;
    }

    reverse(ans.begin(), ans.end());
    cout << dp[n][m] << endl;

    for(int i = 0; i < (int)ans.size(); i++){
        cout << ans[i] << " ";
    }

    cout << endl;
    return 0;    
}   