#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll mod(ll a, ll c){
    return ((a%c)+c)%c;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    ll x,a,b,c;
    cin >> n >> k;
    cin >> x >> a >> b >> c;
    vector<ll> p(n);
    p[0]=x;
    for (int i=1;i<n;i++){
        p[i]=mod(a*p[i-1]+b,c); //mod positivo
    }
    multiset<ll> ms;
    int result=0;
    for(int i=0;i<n;i++){ //O(nlogk), multiset representa a janela
        ms.insert(p[i]);
        if (ms.size()==k){
            result= result^(*ms.begin()); //Pegar minimo 
            ms.erase(ms.find(p[i-k+1])); //Tirar primeiro da esquerda
        }
    }
    cout << result << '\n';
    return 0;
}