#include <stdio.h>
#include <string.h>

int string()
{
	// Strcmp()

	// Se iguais -> 0
	// Se maior -> 1
	// Se menor -> -1

    char a[] = "casa";
    char b[] = "casa";
    char c[] = "carro";

    printf("strcmp(a, b) = %d\n", strcmp(a, b));
    printf("strcmp(a, c) = %d\n", strcmp(a, c));
    printf("strcmp(c, a) = %d\n", strcmp(c, a));

    return 0;
}