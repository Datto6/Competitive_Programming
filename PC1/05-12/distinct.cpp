#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int k; cin >> k;
    vector<int> p(n);
    for (int i=0;i<n;i++){
        cin >> p[i];
    }
    ll subs=0;
    multiset<int> ms;
    set<int> distintos;
    int l=0;
    for (int r=0;r<n;r++){
        ms.insert(p[r]);
        distintos.insert(p[r]);
        while(distintos.size()>k){
            ms.erase(ms.find(p[l])); //Remove o da l
            if (ms.find(p[l])==ms.end()){ //Caso nao existam mais, retira do set
                distintos.erase(p[l]);
            }
            l++;
        }
        subs+=(r-l+1); //Todos subarrays possiveis dessa janela tem no maximo k distintos
    }
    cout << subs << '\n';
    return 0;
}