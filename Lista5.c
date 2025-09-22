#include <stdio.h>

int main()
{
	int termos = 15;

	int n1 = 0;
	int n2 = 1;
	int soma;

	for (int i = 1; i < termos; i++)
	{
		soma = n2 + n1;
		n1 = n2;
		n2 = soma;
	}

	printf("Fibonacci interativo: %d\n", soma);

	printf("Fibonacci recursivo: %d\n", fibonacci(termos));

	
}

int fibonacci(int termos)
{
	if (termos == 0)
		return 0;
	if (termos == 1)
		return 1;

	return fibonacci(termos - 1) + fibonacci(termos - 2);
}