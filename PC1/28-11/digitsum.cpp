#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; int sum;
    cin >> n >> sum;
    vector<pair<int,int>> par(n);
    int x;
    for (int i=0;i<n;i++){
        cin >> x;
        par[i]={x,i};
    }
    sort(par.begin(),par.end());
    int i=0;
    int j=n-1;
    int parcial;
    bool achou=false;
    while (i<j){
        parcial=par[i].first+par[j].first;
        if (parcial==sum){
            cout << par[i].second+1 << " " << par[j].second+1 << '\n';
            achou=true;
            break;
        }
        if (parcial>sum){
            j--;
        }
        else{
            i++;
        }
    }
    if (!achou){
        cout << "IMPOSSIBLE\n";
    }
    return 0;
}