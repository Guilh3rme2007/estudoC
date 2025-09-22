//calculadora de baskara
#include <stdio.h>
#include <math.h>
void exemplo() {
    int exem1 = 1, exem2 = -5, exem3 = 6, exem4, exemD, exemX, exemXX;
     printf("Exemplos de função de 2° grau: \n ax² + bx + c = 0 \n x² + 2x + 5 \n");
     printf("Para resolver uma funções de 2° grau usamos o seguinte processo:\n ax² + bx + c --> Delta = b² - 4ac --> x = -b +- raiz de Delta \n");
     printf("Delta = %i² - 4*%i*%i \n", exem2, exem1, exem3);
     exemD = pow(exem2, 2);
     exem4 = 4 * exem1 * exem3;
     printf("Delta = %i - %i \n", exemD, exem4);
     exemD = exemD - exem4;
     printf("x = -(%i) +- r(%i) / 2 * %i \n", exem2, exemD, exem1);
     printf("x' = -(%i) + r(%i) / 2 * %i \n", exem2, exemD, exem1);
     printf("x' = %i \n",exemX = ((-1 * exem2) + sqrt(exemD)) / (2 * exem1));
     printf("x'' = %i \n", exemXX = ((-1 * exem2) + sqrt(exemD)) / (2 * exem1));
}

void calculadora_A(){
    int num1, num2, num3, zerof_1, zerof_2, delta;
   
    printf("Defina o valor de A: ");
    scanf("%d", &num1);
    printf("Defina o valor de B: ");
    scanf("%d", &num2);
    printf("Defina o valor de C: ");
    scanf("%d", &num3);
    delta = pow(num2, 2);
    printf(" b² = %i \n", delta);
    delta = delta - (4 * num1 * num3);
    if (delta <= 0) {
        printf("D = %i² - 4 * %i * %i \n", num2, num1, num3);
        printf("x = -(%i) +- r(%i) \n", num2, delta);
        printf("valor inválido");
    }
    else {
    printf(" Delta = %i \n", delta);
    zerof_1 = ((-1 * num2) + sqrt(delta)) / (2 * num1);
    printf("Primeiro zero da função %i \n", zerof_1);
    zerof_2 = ((-1 * num2) - sqrt(delta)) / (2 * num1);
    printf("Segundo zero da função %i \n", zerof_2);
    }
}

void calculadora_B () {
    int var_A, var_B, var_C, zero1, zero2, delt, max_Y, max_X;
    
    printf("Escreva os valores da função: \n");
    printf("A: ");
    scanf("%i", &var_A);
    printf("B: ");
    scanf("%i", &var_B);
    printf("C: ");
    scanf("%i", &var_C);
    delt = pow(var_B, 2) - (4 * var_A * var_C);
    zero1 = ((-1 * var_B) + sqrt(delt)) / (2 * var_A);
    zero2 = ((-1 * var_B) + sqrt(delt)) / (2 * var_A);
    max_X = (-1 * var_B) / (2 * var_A);
    max_Y = (-1 * delt) / (4 * var_A);
    printf(" Delta: %i,\n Primeiro zero da função: %i,\n Segundo zero da função: %i,\n Máximo e mínimo de X: %i,\n Máximo e mínimo de Y: %i \n", delt, zero1, zero2, max_X, max_Y);
}
int main(void)
{
    int valor;
    do {
        printf("-------------------------------------------- \n");
        printf("|      Selecione a opção desejada          | \n");
        printf("-------------------------------------------- \n");
        printf("|1- Exemplo                                | \n");
        printf("-------------------------------------------- \n");
        printf("|2- calculadora com valores de A,B e C     | \n");
        printf("-------------------------------------------- \n");
        printf("3 - calculadora sem explicação             | \n");
        printf("-------------------------------------------- \n");
        printf("0 - sair                                   | \n");
        printf("-------------------------------------------- \n");
        scanf("%i", &valor);
        
        switch (valor) {
            case 1:
            exemplo();
            break;
            case 2: 
            calculadora_A();
            break;
            case 3: 
            calculadora_B();
            break;
        }
        
    } while (valor != 0 && valor <= 5);
    return 0;
}
