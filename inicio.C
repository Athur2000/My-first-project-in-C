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
