#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    map<int,long long> hist;
    vector<int> p(n);
    hist[0]=1;
    for (int i=0;i<n;i++){
        cin >> p[i];
    }
    int acumulado=0;
    for (int i=0;i<n;i++){
        acumulado=((p[i]+acumulado)%n+n)%n;
        if (!hist.count(acumulado)){
            hist[acumulado]=1;
        }
        else{
            hist[acumulado]++;
        }
    }
    long long contagem=0;
    for (const auto& [key,value] : hist){
        if (value >=2){
            contagem +=value * (value - 1) / 2;
        }
    }
    cout << contagem << '\n';
}