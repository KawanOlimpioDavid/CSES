#include<bits/stdc++.h>
using namespace std;

//* visitados com 1 a mais pra nao ir pra fora da matriz
//* vai ver false e vazar, so inicializar ao redor como invalido ou dentro como valido
//! 1 = visitado
int ans, vis[9][9];
string path;

void dfs(int i, int j, int step){
    //* se o step eh 48 ou ij eh 6 0, chegamos a algum caso base
    if(step == 48 || (i == 7 && j == 1)){
        //* se eh o caso base que a gente quer soma ans em 1
        ans += (step == 48 && i == 7 && j == 1);
        //* sendo ou nao so retorna 
        return;
    }

    //! pruning das caixas 
    if(vis[i - 1][j] == 1 && vis[i +1 ][j] == 1){
        if(vis[i][j - 1] == 0 && vis[i][j + 1] == 0){
            return;
        }
    }
    if(vis[i][j + 1] == 1 && vis[i][j - 1] == 1){
        if(vis[i  - 1][j] == 0 && vis[i + 1][j] == 0){
            return;
        }
    }

    //? masca como visitado e lembra de desmarcar depois, eh bactraking ne meu fi
    vis[i][j] = 1;

    if(path[step] == '?' || path[step] == 'L'){
        if(vis[i][j - 1] == 0) dfs(i, j - 1, step + 1);
    }
    if(path[step] == '?' || path[step] == 'R'){
        if(vis[i][j + 1] == 0) dfs(i, j + 1, step + 1);
    }
    if(path[step] == '?' || path[step] == 'D'){
        if(vis[i + 1][j] == 0) dfs(i + 1, j, step + 1);
    }
    if(path[step] == '?' || path[step] == 'U'){
        if(vis[i - 1][j] == 0) dfs(i - 1, j, step + 1);
    }

    //? desmarca ne zeca 
    vis[i][j] = 0;

}

int main(){
    //* le o caminho
    cin >> path;
    //* inicializa as bordas  da grid como visitadas 
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            if(i == 0 || i == 8 || j == 0 || j == 8){
                vis[i][j] = 1;
            }
        }
    }
    //* chama o poucas trancas 
    dfs(1, 1 ,0);

    cout << ans;
}