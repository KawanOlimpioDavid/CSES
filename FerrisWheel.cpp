#include<bits/stdc++.h>
using namespace std;
// Ferris Whell eh roda gigante em ingles 
#define MAXN 200010
int n, x, ans, children[MAXN];
// diferente de knapsack porque sao so duas criancas por gandula 
int main(){
    cin >> n >> x;
    for(int i = 0; i < n; i++) cin >> children[i];

    // sort nao pega o ultimo elemento entao ta safe usar n
    // ele vai por endereco de memoria, interessante
    sort(children, children + n);
    
    int left = 0, rigth = n - 1;
    while(left <= rigth){
        // se sao iguais so sobrou uma crianca, eh simples ne caraio
        if(left == rigth){
            ans++;
            break;
        }

        if(children[left] + children[rigth] > x){
            ans++;
            rigth--;
        } 
        else{
            ans++;
            left++;
            rigth--;
        }
    }
    cout << ans << endl;
    return 0;
}