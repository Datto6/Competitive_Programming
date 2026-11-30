#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int solve(vector<char>& M, int k, int n, int i, int j,vector<vector<bool>>& visited) {
    if (i<0 || j<0 || i>=7 || j>=7){
        return 0;
    }
    if (i==6 && j==0){ //Chegou no destino
        return k==n;
    }
    if (k==n){ //Exauriu vetor de chars
        return 0;
    }

    if (visited[i][j]){
        return 0;
    }
    visited[i][j] = true;
    int adicional=0;
    //Ver primeiro se já tá decididido, se não, testar cada possibilidade
    if (M[k]=='D'){
        adicional+=solve(M,k+1,n,i+1,j,visited);
    }
    else if(M[k]=='U'){
        adicional+=solve(M,k+1,n,i-1,j,visited);
    }
    else if(M[k]=='R'){
        adicional+=solve(M,k+1,n,i,j+1,visited);
    }
    else if (M[k]=='L'){
        adicional+=solve(M,k+1,n,i,j-1,visited);
    }
    else{
        adicional+=solve(M,k+1,n,i+1,j,visited); //Down 
        adicional+=solve(M,k+1,n,i-1,j,visited); //Up
        adicional+=solve(M,k+1,n,i,j+1,visited); //Right
        adicional+=solve(M,k+1,n,i,j-1,visited); //Left
    }
    visited[i][j] = false;
    return adicional;
}

int main() {
    int n=48;
    vector<char> M(n);

    for (int i = 0; i < n; i++) {
        cin >> M[i];
    }
    vector<vector<bool>> visited(7, vector<bool>(7,false));
    cout << solve(M,0,n,0,0,visited) << '\n';

    return 0;
}