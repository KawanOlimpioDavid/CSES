#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;
const int INF = INT_MAX;
const ll LINF = LLONG_MAX;
const int MAX = 2e5 + 10, MOD = 1e9+7;
// vertice atual e maskara que repesenta as visitadas
// dp[][] = quantidades de caminhos validos a partir de v, considerando os ja visitados
int dp[20][1 << 20];
// vertices e arestas
int n, m;
// lista de adjacencias
vector<vector<int>> g;
// recebe o vertice atual e a maskara de visitados
int solve(int v, int mask){
    // pegando o endereço de dp[][], pode mudar diretamente com dp
    auto& p = dp[v][mask];
    // se chegamos no ultimo vertice
    if(v == n - 1) return p = (mask == (1 << n)-1);
    // se ja foi calculado
    if(p != -1) return p;

    int ans = 0;
    // ve sao os vizinhos de v, e verifica se ja esta na maskara
    // (1 << ve) coloca 1 no bit na posicao ve e faz o end com a mask
    for(auto ve: g[v]) if(!(mask & (1 << ve))){
        // adiciona o novo bit vizitado a maskara
        int new_mask = mask | (1 << ve);
        // chama recursivamente 
        ans += solve(ve, new_mask);
        ans %= MOD;
    }
    // retorna a soma de caminhos
    return p = ans;
}

int main(){
    cin >> n >> m;
    g = vector<vector<int>>(n);

    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b; a--, b--;
        g[a].emplace_back(b);
    }

    for(int i = 0; i < 20; i++) for(int j = 0; j < (1<< n); j++) dp[i][j] = -1;

    cout << solve(0, 1) << endl;

}   