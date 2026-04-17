#include <stdio.h>

int main() {
    char name[] = "Gabriel";
    int idade = 20;
    float altura = 1.85;

    if (idade >= 18 && altura >= 1.80){
        printf("olá %s, você tem idade e altura suficientes para participar do processo seletivo.\n", name);
    } else {
        printf("olá %s, infelizmente você não atende aos requisitos para participar do processo seletivo.\n", name);
    }
    return 0;

}

//-----------------------------------------------------


#include <stdio.h>
#include <string.h>

int main() {
    char name[] = "Gabriel";
    char senha[] = "Homem123";
    char senhaCorreta[] = "Gay13";

    if (strcmp(senha, senhaCorreta) == 0){
        printf("olá %s, sua senha está correta. Bem-vindo!\n", name);
    } else {
        printf("olá %s, sua senha está incorreta. Tente novamente.\n", name);
    }
    
    return 0;
}