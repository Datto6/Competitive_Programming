#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    ll x, a, b, c;
    cin >> n >> k;
    cin >> x >> a >> b >> c;

    deque<pair<ll,int>> dq;
    ll result = 0;
    ll atual = x;

    for (int i = 0; i < n; i++) { //Pilha monotonica, O(n)(crescente)
        while (!dq.empty() && dq.front().second <= i-k){ //Remove mais pra esquerda 
            dq.pop_front();
        }
        while (!dq.empty() && dq.back().first >= atual){ 
            //Removo todos na frente maiores que o que quero inserir 
            dq.pop_back();
        }
        dq.push_back({atual, i});

        if (i >= k-1){
            result ^= dq.front().first;
        }
        atual = (a * atual + b) % c; //Calculo termo para o i+1
    }

    cout << result << '\n';
}