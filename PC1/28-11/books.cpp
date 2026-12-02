#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int lim;
    cin >> lim;
    vector<int> vec(n); 
    for (int i=0;i<n;i++){
        cin >> vec[i];
    }
    int t=0;
    int esq=0;
    int total=0;
    for (int i=0;i<n;i++){
        total+=vec[i];
        while(total>lim){ //Enquanto janela não se adequar
            total-=vec[esq];
            esq++;
        }
        t=max(t,i-esq+1); //Manter tamanho de janela maior
    }
    cout << t << '\n';
    return 0;
}