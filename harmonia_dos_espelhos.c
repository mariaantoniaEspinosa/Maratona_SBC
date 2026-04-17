#include <stdio.h>
int main(){
    char texto[1000];
    int soma = 0;

    scanf("%s", texto);

    for(int i = 0; texto[i]!= '\0'; i++){
        char letra = texto[i];
        if(letra >= 'a' && letra <= 'z'){
            int valor ='z' - letra + 1;
            soma += valor;
        }
    }

    printf("%d", soma);

    return 0;
}
