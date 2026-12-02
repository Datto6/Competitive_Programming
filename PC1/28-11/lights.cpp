#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int lights;
    cin >> lights;
    set<int> sinais;
    multiset<int> dists;
    sinais.insert(0);
    sinais.insert(n);
    dists.insert(n);
    for (int i=0;i<lights;i++){
        int element;
        cin >> element;
        auto dir=sinais.upper_bound(element);
        auto esq=prev(dir);
        int distancia_antiga =*dir -*esq;

        sinais.insert(element);
        
        cout << *prev(dists.end()) << ' ';
    }
    cout << '\n'; 
    return 0;
}