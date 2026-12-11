
#include <bits/stdc++.h>
using namespace std;
// aqui eh o seguinte 
// distancia e vertice 
typedef pair<long long, int> pii;

const int MAXN = 100005;
// vertices, arestas e numero de menores rotas
int n, m, k;
int vis[MAXN];
// vetor de adjacencias 
vector<pair<int, int>> adj[MAXN];

void dijkstra() {
    // prioridade normal 
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, 1});

    vector<long long> ans;
    // enquanto a fila nao estiver vazia ou encontrarmos os k menores caminhos
    while (!pq.empty() && ans.size() < k) {
        // distancia e vertice
        auto [d, u] = pq.top();
        pq.pop();

        //! vis[u] nao conta simplesmente quantas vezes passamos pelo vertice em qualquer rota. Ele 
        //! conta quantas vezes retiramos esse vértice da fila e processamos seu estado.
        if (vis[u] == k) continue;
        // incrementa
        vis[u]++;

        // se a gente chegou no n, cabou coloca na ans
        if (u == n)
            ans.push_back(d);
        // vizitando cada vizinho
        for (auto [v, w] : adj[u]) {
            // poe na fila com a distancia a mais
            pq.push({d + w, v});
        }
    }
    // ja imprime a resposta
    for (auto x : ans)
        cout << x << " ";

    cout << '\n';
}

int main() {
    cin >> n >> m >> k;
    // lendo e nao eh bidirecional
    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;

        adj[a].push_back({b, c});
    }

    dijkstra();
}
