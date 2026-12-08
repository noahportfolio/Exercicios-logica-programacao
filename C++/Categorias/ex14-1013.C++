/* beecrowd | 1013
O Maior
Adaptado por Neilor Tonin, beecrowd  Brasil

Timelimit: 1
Faça um programa que leia três valores e apresente o maior dos três valores lidos seguido da mensagem “eh o maior”. Utilize a fórmula:



Obs.: a fórmula apenas calcula o maior entre os dois primeiros (a e b). Um segundo passo, portanto é necessário para chegar no resultado esperado.

Entrada
O arquivo de entrada contém três valores inteiros.

Saída
Imprima o maior dos três valores seguido por um espaço e a mensagem "eh o maior".

Exemplos de Entrada
7 14 106

Exemplos de Saída

106 eh o maior */



#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, c;

    
    cin >> a >> b >> c;

    
    int maior_ab = (a + b + abs(a - b)) / 2;

    
    int maior_geral = (maior_ab + c + abs(maior_ab - c)) / 2;

   
    cout << maior_geral << " eh o maior\n";

    return 0;
}




/*Outra Resolução

#include <iostream>
#include <cmath> // Para usar a função abs(), que é o que o desafio propoe 

using namespace std;

// Função que dá para reaproveitar 
int encontrarMaior(int x, int y) {
    return (x + y + abs(x - y)) / 2;
}

int main() {
    // Declarar as variaveis de forma mais intuitiva
    int primeiroNumero, segundoNumero, terceiroNumero;

    // sem textos extra
    cin >> primeiroNumero >> segundoNumero >> terceiroNumero;

    // Etapas em partes 
    int maiorEntreDois = encontrarMaior(primeiroNumero, segundoNumero);
    int maiorFinal = encontrarMaior(maiorEntreDois, terceiroNumero);

    // Um capricho mas não menos importante, tomar cuidado com a saída, isso em desafios de entrevista conta!
    cout << maiorFinal << " eh o maior" << "\n";

    return 0;
}

*/