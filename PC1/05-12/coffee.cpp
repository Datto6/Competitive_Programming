#include <bits/stdc++.h>
using namespace std;
long long F(int x,const vector<int>& temps,const vector<int>& lotacao, const vector<long long>& prefixo,int k) {
    //Acha somatório de [0,x)
    auto it = upper_bound(temps.begin(), temps.end(), x);
    if (it == temps.begin()) {
        return 0;
    }
    int idx = (int)(it - temps.begin()) - 1;

    long long resultado = prefixo[idx];

    if (lotacao[idx] >= k) {
        resultado += x - temps[idx];
    }

    return resultado;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k,q;
    cin >> n; cin >> k; cin >> q;
    vector<pair<int, int>> eventos;
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;

        eventos.push_back({l, 1});
        eventos.push_back({r+1, -1});
    }
    sort(eventos.begin(), eventos.end());
    vector<int> temps; //Guarda temperaturas de início /fim em ordem de processamento
    vector<int> lotacao; //Guarda lotacao a cada intervalo
    vector<long long> prefixo; //Prefixo de soma de intervalos validos

    int atual = 0;
    long long acumulado = 0;
    int i=0;
    while(i<2*n) {
        int tempo = eventos[i].first;

        // Quantidade de temperaturas de anterior p/ a atual
        if (!temps.empty() && atual >= k) {
            acumulado += tempo - temps.back();
        }

        // Processar todos os intervalos com a mesma temperatura
        while (i < 2 * n && eventos[i].first == tempo) {
            atual += eventos[i].second;
            i++;
        }

        temps.push_back(tempo);
        lotacao.push_back(atual);
        prefixo.push_back(acumulado);
    }
    for (int i = 0; i < q; i++) {
        int l, r;
        cin >> l >> r;

        cout << F(r + 1, temps, lotacao, prefixo, k)- F(l, temps, lotacao, prefixo, k) << '\n';
    }
    return 0;
}