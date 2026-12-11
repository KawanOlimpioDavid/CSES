
#include <bits/stdc++.h>
using namespace std;

// distancia vertice e uso do cupom
typedef tuple<long long, int, int> tii;

const long long INF = 1e18;
// se tivesse mais de um cupom
// bastaria procurar o menor valor entre dist[n][0], dist[n][1], ..., dist[n][k]
// int k; numero de cupons 0 - 100
int n, m;
vector<pair<int, int>> adj[100005];
// long long dist[100005][105];
long long dist[100005][2];

// da pra colocar uma origemzinha aqui hein, mas por default ta zero
void dijkstra() {

    // a priority ordena por ordem mesmo, se empata vai pra proxima 
    // a sintaxe: tipo do elemento armazenado, em que estrutura vai ser armazenado 
    // e comparador que define a ordem
    priority_queue<tii, vector<tii>, greater<tii>> pq;

    // estado inicial: distancia 0, cidade 1, cupom nao utilizado
    pq.push({0, 1, 0});
    dist[1][0] = 0;

    while (!pq.empty()) {
        // structured binding, atribuir as variaveis assim em sequencia 
        auto [d, u, cupom] = pq.top();
        pq.pop();

        // se a nova distancia que encontramos eh maior que a que ja temos guardado
        // ignoramos 
        if (d > dist[u][cupom]) continue;
        // vertice e peso pra cada cidade vizinha 
        for (auto [v, w] : adj[u]) {

            // opcao 1: nao utilizar o cupom neste voo
            if (dist[v][cupom] > d + w) {
                dist[v][cupom] = d + w;
                // adiciona a distancia normal ate aqui, com a nova normalmente 
                pq.push({d + w, v, cupom});
            }

            // opcao 2: utilizar o cupom neste voo
            // claro que so vai ultilizar se tiver cupom disponivel
            if (cupom == 0 && dist[v][1] > d + w / 2) {
                // adiciona a distancia ate a aqui, com metade da nova 
                dist[v][1] = d + w / 2;
                pq.push({d + w / 2, v, 1});
            }
            // if (usados < k && dist[v][usados + 1] > d + w / 2) {
            //     dist[v][usados + 1] = d + w / 2;
            //     pq.push({d + w / 2, v, usados + 1});
            // }
        }
    }
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }

    for (int i = 1; i <= n; i++) {
        dist[i][0] = INF;
        dist[i][1] = INF;
    }

    dijkstra();

    cout << dist[n][1] << '\n';
}
