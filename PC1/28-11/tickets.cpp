#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int m;
    cin >> m;
    multiset<int> ms; //Árvore rubro negra com valores repetidos
    for (int i=0;i<n;i++){
        int elem;
        cin >> elem;
        ms.insert(elem);
    }
    for (int i=0;i<m;i++){
        int ticket;
        cin >> ticket;
        auto t=ms.find(ticket); //auto é um tipo ponteiro que aponta para um elemento dentro de um iterável 
        if (t!=ms.end()){
            cout << *t << '\n';
            ms.erase(t);
        }
        else{
            t=ms.lower_bound(ticket); //acha primeiro valor maior que ticket , logN
            if (t!=ms.begin()){
                t--;
                cout << *t << '\n';
                ms.erase(t);
            }
            else{ 
                cout << -1 << '\n';
            }
        }

    }
    return 0;
}