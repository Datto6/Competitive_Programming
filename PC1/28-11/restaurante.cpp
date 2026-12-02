#include <bits/stdc++.h>
using namespace std;

struct Compare {
    //Comparador para criar um minHeap
    bool operator()(const vector<int>& a,
                    const vector<int>& b) const {
        return a[1] > b[1]; //se der true, então a vem antes, e b tem maior prioridade
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> par(n,vector<int>(2,0)); //Aloca n vetores de [0,0]
    for (int i=0;i<n;i++){
        cin >> par[i][0];
        cin >> par[i][1];
    }
    sort(par.begin(),par.end()); //ordena pares por data de início
    priority_queue<vector<int>,vector<vector<int>>, Compare> pq;
    int salas=0;
    for(int i=0;i<n;i++){
        if(!pq.empty() && par[i][0]>=pq.top()[1]){
            //Tem uma sala aberta, tiro
            pq.pop();
        }
        else{
            salas++; //Não tem sala aberta, tenho que alocar mais uma
        }
        pq.push(par[i]);
    }
    cout << salas << '\n';
    return 0;
}