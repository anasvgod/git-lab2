#include <stdio.h>
#include "askname.h"
void ask_name(void) {
    char name[100];
    printf("Введите имя: ");
    scanf("%99s", name);
    printf("Привет, %s!\n", name);
}
