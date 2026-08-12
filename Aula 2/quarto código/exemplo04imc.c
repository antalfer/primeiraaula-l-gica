#include <stdio.h>

int main() {
    float altura = 1.90;
    float peso = 110.0;
    // DECLARAR A VARIAVEL IMC
    float imc;
    //Inicializando a variável IMC
 imc = peso / (altura * altura);
 printf("%.2f\n", imc);

 return 0;
}