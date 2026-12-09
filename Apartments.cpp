#include<bits/stdc++.h>
using namespace std;

#define MAXNM 200010
int n, m, k, ans, apa[MAXNM], apl[MAXNM];

int main(){
    cin >> n >>m >> k;
    for(int i = 0; i < n; i++) cin >> apa[i];
    for(int i = 0; i < m; i++) cin >> apl[i];
    sort(apa, apa + n);
    sort(apl, apl + m);

    int l1 = 0, l2 = 0;
    while(l2 < m && l1 < nx){
        if(abs(apa[l1] - apl[l2]) <= k){
            l1++; l2++;
            ans++;
        }
        else if(apl[l2] < apa[l1] - k){
            l2++;
        }
        else if(apl[l2] > apa[l1] + k){
            l1++;
        }
    }
    cout << ans << endl;
    return 0;
}