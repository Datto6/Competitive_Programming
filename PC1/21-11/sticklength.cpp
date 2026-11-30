#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i]; //cin ignores whitespace including /n
    }
    sort(p.begin(), p.end());
    long long median = p[n/2]; //Mediana de vetor já ordenado só é o meio e acabou 
    long long cost = 0;

    for (int i = 0; i < n; i++) {
        cost += abs(p[i] - median);
    }

    cout << cost << endl;

    return 0;
}