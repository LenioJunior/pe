#include <stdio.h>

int main(void)
{
    int contador = 0;
    char letra = ' ';

    while (letra != '.'){
        printf("Digite uma letra (. para sair):\n");
        scanf(" %c", &letra);
        switch(letra){
            case 'a':  case 'A':
            case 'e':  case 'E':
            case 'i':  case 'I':
            case 'o':  case 'O':
            case 'u':  case 'U':
                contador++;
        }
    }

    printf("Contador: %d\n", contador);

    return 0;
}
