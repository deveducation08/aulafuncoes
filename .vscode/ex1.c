#include <stdio.h>
#include <math.h>

int ParouImpar( int x) {

    if (x % 2 == 0) {

        return printf("Esse numero e par");

    }

    else {

        return printf("Esse numero e impar");
    }


}


int main() {

    int num, resultado;

    printf("Digite um numero: ");
    scanf("%d", &num);

    resultado = ParouImpar(num);

    printf("", resultado);


}