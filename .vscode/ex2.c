#include <stdio.h>
#include <math.h>

double Raiz(double x) {

    double raizdex;

    raizdex = sqrt(x);

    return raizdex;

}

int main() {

    int num;
    double resultado;

    printf("Digite um numero: ");
    scanf("%d", &num);

    resultado = Raiz(num);

    printf("A raiz quadrada de %d e %g", num, resultado);


}