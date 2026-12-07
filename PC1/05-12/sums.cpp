#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int x; cin >> x;
    map<ll,ll> hist;
    hist[0]=1; //Soma parcial iniciando do 0 tem que ter UM caso do conjunto vazio
    ll contagem=0;
    ll acumulado=0;
    for (int i=0;i<n;i++){ //Sr-Sl=x --> Sl=Sr-x
        ll a;
        cin >> a;
        acumulado+=a;
        contagem+= hist[acumulado-x]; //Vai enquanto ta pegando input pra só considerar os que foram inputados ate agora
        hist[acumulado]++;
    }
    cout << contagem << '\n';
}