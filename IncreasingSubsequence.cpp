#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
	// guarda o vetor original 
    vector<int> a(n);
    // o vetor `tails` assume o papel de estrutura que mantem os estados 
    // necessarios para calcular a resposta. a busca binaria otimiza a 
    // atualização desses estados.
	// uma diferença importante: `tails` não guarda a subsequencia
	// original nem necessariamente uma subsequência valida completa.
	// guarda os menores finais possíveis para cada tamanho de subsequencia
    vector<int> tails;
    // guarda os índices originais dos elementos presentes em `tails`
    vector<int> pos;
    // guarda o índice do predecessor de cada elemento na LIS
    vector<int> parent(n, -1);

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
	
	// percorrendo o vetor original
    for(int i = 0; i < n; i++){
	    // o `lower_bound` encontra a primeira posição em `tails` cujo
	    // valor seja maior ou igual a `a[i]`.
        int p = lower_bound(tails.begin(), tails.end(), a[i]) - tails.begin();
		// registra o predecessor
        if(p > 0){
            parent[i] = pos[p - 1];
        }
		// atualiza tails e pos
		// se `p == tails.size()`, o elemento atual permite aumentar
		// o tamanho da maior subsequência encontrada.
        if(p == (int)tails.size()){
            tails.push_back(a[i]);
            pos.push_back(i);
        }
        else{
            tails[p] = a[i];
            pos[p] = i;
        }
    }

    // reconstruindo a subsequencia
    vector<int> ans;
	// guarda o ultimo indice 
	// entao ele representa o final da LIS (ou de uma delas pq pode ter
	// mais de uma)
    int cur = pos.back();

    while(cur != -1){
	    // enquanto existir elemento adicionamos ele na resposta 
        // acessando o vetor original pelo indice 
        ans.push_back(a[cur]);
        cur = parent[cur];
    }
	// como foi construido de tras pra frente 
    reverse(ans.begin(), ans.end());

    cout << ans.size() << '\n';

    // for(int x : ans){
    //     cout << x << " ";
    // }
    
}