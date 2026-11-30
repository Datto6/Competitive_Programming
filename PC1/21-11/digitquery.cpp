#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;
void preprocessamento(vector<long long>& vec){
    long long usados=0;
    long long posicoes_usadas=0;
    long long potencia=10;
    for (int i=0;i<19;i++){
        long long da_vez=potencia-1-usados; //Posição de cada potência de 10, descontado o maior que tem um número diferente de dígitos
        usados += da_vez;
        posicoes_usadas+=da_vez*(i+1);
        vec[i]=posicoes_usadas;
        potencia*=10;
    }
}
int main() {
    int n;
    cin >> n;
    vector <long long> vec(19);
    preprocessamento(vec);
    for(int i=0;i<n;i++){
        long long pos;
        cin >> pos;
        int index = 0;

        while (vec[index] < pos){
            index++;
        }
        long long digits = index + 1; //quantos digitos o numero tem 
        long long previous = (index == 0 ? 0 : vec[index - 1]); //Casa decimal anterior 
        long long offset = pos - previous - 1;  //Quantas posições a mais da casa decimal anterior(-1 porque começa na posição 0)

        long long numero = 1;
        for (int j = 0; j < index; j++){ //Agrega número na posição vec[index-1]
            numero *= 10;
        }
        numero += offset / digits; //Divide posicoes restantes por numero de digitos e adiciona por essa quantidade

        long long ultimo_dig = offset % digits;

        string s = to_string(numero);
        cout << s[ultimo_dig] << '\n';
    }
    return 0;
}