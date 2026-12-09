#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> grid;

bool isSafe(int x, int y){
    return x >= 0 && y >= 0 && x < m && y < n;
}

int main(){
    cin >> n >> m;

    grid.resize(n);

    for(int i = 0; i < n; i++){
        cin >> grid[i];
    }

    // percorrendo de cima pra baixo, da esquerda pra direita 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            // guarda as usadas 
            set<char> used;

            int nx = j - 1;
            int ny = i - 1;
            
            used.insert(grid[i][j]);
            if(isSafe(nx, i))
                used.insert(grid[i][nx]);

            if(isSafe(j, ny))
                used.insert(grid[ny][j]);

            
            for(int k = 0; k < 4; k++){
                char x = 'A' + k;
                // o set aponta do fim se nao achar 
                if(used.find(x) == used.end()){
                    grid[i][j] = x;
                    break;
                }
            }
        }
    }

    for(int i = 0; i < n; i++){
        cout << grid[i] << '\n';
    }
}