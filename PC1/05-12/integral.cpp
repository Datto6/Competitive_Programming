#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,k;
    cin >> n >> m >> k;
    vector <ll> p(n);
    for (int i=0;i<n;i++){
        cin >> p[i];
    }
    map <int, pair<pair<int,int>, ll>> freq;
    for (int i=0;i<m;i++){
        //Mapear operacoes por key= [indexo] value= {{l,r},d}
        int x,y; cin >> x >> y;
        ll d; cin >> d;
        x--; y--; //Indexes are 0 based here
        freq[i+1]={{x,y},d};
    }
    vector <ll> vezes(m+1);
    for (int i=0;i<k;i++){
        int esq,dir; cin >> esq >> dir;
        esq--; dir--;
        vezes[esq]++; vezes[dir+1]--;
    }
    vector <ll> alteracoes(n+1);
    ll contador=0;
    for(int i=0;i<m;i++){
        contador+=vezes[i];
        pair<pair<int,int>,ll> valor=freq[i+1];
        int left=valor.first.first; int right= valor.first.second+1;
        ll incremento=valor.second*contador;
        alteracoes[left]+=incremento;
        alteracoes[right]-=incremento;
    }
    ll delta=0;
    for (int i=0;i<n;i++){
        delta+=alteracoes[i];
        p[i]+=delta;
        cout << p[i] << " ";
    }
    cout << '\n';
}