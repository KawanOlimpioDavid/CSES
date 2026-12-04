
#include <bits/stdc++.h>
using namespace std;

#define MAXN 5005
// dp[i][j] = menor numero de operacoes necessarias para
// transformar os primeiros i caracteres da string a, nos 
// primeiros j caracteres da string b
int dp[MAXN][MAXN];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b;
    cin >> a >> b;

    int n = a.size();
    int m = b.size();

    // inicializacao
    // casos base
    // se a estring b eh vazia, temos que adicionar i
    // caracteres de a nela
    for(int i = 0; i <= n; i++){
        dp[i][0] = i;
    }
    // se a string a eh fazia, temos que adicionar j
    // caracteres de b nela 
    for(int j = 0; j <= m; j++){
        dp[0][j] = j;
    }

    // transicoes
    // meu deus foi meia hora parado tentando entender pq comeca
    // de 1 e faz o menos um ali na string, tava achando que tava acessando
    // a string anterior a atual
    // mas eh pq a dp comeca de 1 pq os zeros ja foram inicializados
    // e por isso o -1 ta acenssando o caractere atual da sting, que comeca em zero
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            // quando os caracteres atuais forem iguais
            // nao precisamos de operacao
            // e mesmo se forem iguais em posicoes distantes, vao pro seu proprio lugar
            // na matriz  dp
            if(a[i-1] == b[j-1]){
                dp[i][j] = dp[i-1][j-1];
            }
            // quando diferentes pega o minimo das modificacoes ate aqui e soma em um 
            else{
                dp[i][j] = 1 + min({
                    // se revmovermos o ultimo elemento de a = lov -> lo
                    // a procura seria lo -> mo, que esta resolvido em dp[i-1][j]
                    dp[i-1][j],   // remocao
                    // se considerarmos que o ultimo elemento de b foi inserido, resolvemos esse estado
                    // vendo o numero de edicoes antes deles e somando um, como fazemos antes do min()
                    dp[i][j-1],   // insercao
                    // basta calcular as edicoes passadas, agora considerando que estao iguais, 
                    // substituimos o final de a pelo de b somando em um o numero edicoes
                    dp[i-1][j-1]  // substituicao
                });
            }
        }
    }
    // ai tipo assim kawan -> einstein, pode parecer que eh 8, mas o n nao precisa ser substituido pelo t
    // ele pode ser preservando com adições sendo feitas antes dele, pra ele termine na mesmo posicao do n
    // de einstein tipo: preserva o e faz a dp de kawa -> einstei
    cout << dp[n][m] << '\n';

    return 0;
}
