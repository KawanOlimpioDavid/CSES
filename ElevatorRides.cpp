#include<bits/stdc++.h>
using namespace std;

#define inf INT_MAX
int n, x, ans;
int p[20];  
// numero minimo de viagens necessarias para levas as pessoas de mask / 
// peso ocupado na ultima viagem
pair<int, int> dp[1 << 20];

int main(){
    cin >> n >> x;
    for(int i = 0; i < n; i++){
        cin >> p[i];
    }

    fill(dp, dp + (1 << n), make_pair(inf, inf));
    // comecamos com uma viagem, mas vazia, entao podemos colocar qualqeur um de comeco
    dp[0] = {1, 0};

    for(int mask = 0; mask < (1 << n); mask++)
        for(int i = 0; i < n; i++){
            // se a pessoa i ainda nao foi escolhida
            if(!(mask & (1 << i))){
                // coloca na nova maskara 
                int newMask = mask | (1 << i);

                int rides = dp[mask].first;
                int peso = dp[mask].second;

                pair<int, int> atual; 
                // se o peso anterior + o atual nao ultrapassa o limite
                if(peso + p[i] <= x){
                    atual = {rides, peso + p[i]};
                }else{
                    // se nao tem que ser mais uma viagem
                    // o peso que tinha vai embora com ela e colocamos o novo peso
                    atual = {rides + 1, p[i]};
                }
                
                dp[newMask] = min(dp[newMask], atual);
            }
        }
        
    cout << dp[(1 << n) - 1].first << endl;
}