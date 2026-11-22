#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool EhSeguro(const vector<int>& a, int i, int v){
    //Posso colocar a rainha da linha i na coluna v?
    for (int j=0;j<i;j++){
        //Checar todas as linhas acima
        if (a[j]==v){ //Mesma coluna
            return false;
        }
        if (abs(i-j)==abs(v-a[j])){ //Checa diagonal 
            return false;
        }
    }
    return true;
}

int rainhas(vector<int>& a, int n, int i, const vector<vector<char>>& matrix){
    //Quantas formas podemos colocar as rainhas?
    //Rainha da linha i tá na coluna a[i]
    if (i==n){
        return 1;
    }
    int adicional=0;
    for(int v=0;v<n;v++){
        if (EhSeguro(a,i,v) && matrix[i][v]!='*'){
            //Se é seguro ou se tá com *(restrição)
            a[i]=v;
            adicional+=rainhas(a,n,i+1,matrix);
        }
    }
    return adicional;
}


int main() {
    vector<vector<char>> matrix(8, vector<char>(8));
    for (int i=0;i<8;i++){
        for (int j=0;j<8;j++){
            cin >> matrix[i][j];
        }
    }
    vector<int> a={0,0,0,0,0,0,0,0};
    cout << rainhas(a,8,0,matrix) << '\n';

    return 0;
}