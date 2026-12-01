#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    // for de 0 ate 2^n
    for(int i = 0; i < (1 << n); i++){
        // XOR que gera o gray
        int gray = i ^ (i >> 1);
        
        for(int j = n- 1; j >= 0; j--){
            // pritando do mais significativo pro menos
            cout << ((gray >> j) & 1);
        }
        cout << endl;
    }
    
}