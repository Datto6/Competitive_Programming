#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

void BFS(vector<vector<int>>& grid,int n) {
    //BFS tranquilo
    vector<vector<int>> vizinhos={{1,2},{-1,2},{-1,-2},{1,-2},{2,1},{-2,1},{-2,-1},{2,-1}}; //Vizinhos possiveis 
    queue<vector<int>> q;
    q.push({0,0});
    grid[0][0]=0;
    while (!q.empty()){
        vector<int> u=q.front();
        q.pop();
        int row=u[0];
        int col=u[1];
        for(int i=0;i<8;i++){
            int novarow=row+vizinhos[i][0];
            int novacol=col+vizinhos[i][1];
            if (novarow<n && novacol<n && novarow>=0 && novacol>=0){ //Dentro do tabuleiro
                if(grid[novarow][novacol]==-1){ //Ainda não visitado
                    grid[novarow][novacol]=grid[row][col]+1;//Distancia
                    q.push({novarow,novacol});
                }
            }
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> grid= vector(n,vector<int>(n,-1));
    BFS(grid,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << grid[i][j] << " ";
        }
        cout << '\n'; //Adequacao ao padrao de output
    }
    return 0;
}