#include<bits/stdc++.h>
using namespace std;

int n;
// numero de discos, de onde vem, poste aux, pra onde vao os discos  
void hannoi(int n, char origem, char aux, char destino){
    if(n == 1){
        cout << origem << " " << destino << endl;
        return;
    } 
    // a parada eh o seguinte: leva as n-1 primeiros discos pro poste auxiliar 
    hannoi(n - 1, origem, destino, aux);
    // ai leva o disco que sobrou (o maior) pro pilar final
    cout << origem << " " << destino << endl;
    // depois leva os n-1 discos pro pilar final
    hannoi(n - 1, aux, origem, destino);
}

int main(){
    cin >> n;

    cout << (1 << n) -1 << endl;
    hannoi(n, '1', '2', '3');
    return 0;
}