#include <stdio.h>

int main() {
    int numeros[] = {10, 5, 8, 2, 7};
    int i, soma = 0;
    
    for(i = 0; i < 5; i++) {
        soma += numeros[i];
    }
    
    printf("A média de processamento é: %d\n", soma / 5);
    return 0;
}
