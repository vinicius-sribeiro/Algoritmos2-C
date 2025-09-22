#include <stdio.h>
#include <stdlib.h>

int fatorial(int n);
int potencia(int p, int n);
int soma_array(int size, int arr[]);
int produto_array(int size, int arr[]);
void string_inversa(int size, char string[]);
int fibonacci(int n);
int padovan(int n);
void binario(int n);
void gols(int m, int n, char* seq, int pos);
int n_vezes(int arr[], int pos, int n, int vezes);
int n_caracteres(char str[], int pos);
void mdc(int maior, int menor, int n, int mdc);

int lista3()
{

	// 1
	/*int n = 10;
	printf("O fatorial de %d = %d\n", n, fatorial(n));

	for (int i = n; i > 1; i--)
	{
		n *= i;
	}

	printf("%d", n);*/



	// 2
	/*int n = 5;
	int p = 2;
	printf("%d ^ %d = %d\n", n, p, potencia(p, n));*/



	// 3

	/*int arr[] = { 2, 3, 4, 5, 6 };

	int size = sizeof(arr) / sizeof(int);

	printf("soma dos elementos do array = %d", soma_array(size - 1, arr));*/



	// 4

	/*int arr[] = { 2, 3, 4, 5, 6 };

	int size = sizeof(arr) / sizeof(int);

	printf("o produto dos elementos do array = %d", produto_array(size - 1, arr));*/


	// 5

	/*char nome[] = "Vini";
	int size = sizeof(nome) / sizeof(char);
	string_inversa(size - 1, nome);*/

	// 6

	/*int n = 15;
	printf("O termo %d de fibonacci eh: %d", n, fibonacci(n));*/

	// 7

	/*int n = 5;
	printf("O termo %d da sequencia de lucas eh: %d", n, sequencia_lucas(n));*/

	// 8

	/*int n = 6;
	printf("O termo %d da sequencia de padovan eh: %d", n, padovan(n));*/

	// 9

	/*int n = 6;
	printf("O termo %d da sequencia de catalan eh: %d", n, catalan(n));*/

	// 10

	/*int n = 95;
	printf("O termo %d da sequencia de collatz eh: %d", n, collatz(n));*/

	// 11
	/*int n = 18;
	printf("O binario de %d eh: \n", n);

	binario(n);*/

	// 12
	 /*int m = 3;
	 int n = 1;

	char* seq = (char*) malloc((m+n+1) * sizeof(char));
	if (!seq) {
		printf("Erro de alocacao!\n");
		return 1;
	}

	gols(m, n, seq, 0);

	free(seq);*/

	// 13
	/*int arr_n[] = { 2, 4, 2, 4, 5, 6, 3, 6 };

	int len = sizeof(arr_n) / sizeof(int);

	int n = 2;

	printf("O numero %d aparece %d vezes.", n, n_vezes(arr_n, len, n, 0));*/

	// 14
	/*char str[] = "Vinicius";

	printf("A string %s tem %d caracteres.", str, n_caracteres(str, 0));*/

	// 15
	int menor = 20;
	int maior = 30;

	mdc(maior, menor, 1, 0);

}

int fatorial(int n)
{
	if (n <= 1) return 1;
	return n * fatorial(n - 1);
}

int potencia(int p, int n)
{
	if (p <= 1) return n;
	return n * potencia(p - 1, n);
}

int soma_array(int size, int arr[])
{
	if (size <= 0) return arr[0];
	return arr[size] + soma_array(size - 1, arr);
}

int produto_array(int size, int arr[])
{
	if (size <= 0) return arr[0];
	return arr[size] * produto_array(size - 1, arr);
}

void string_inversa(int size, char string[])
{
	printf("%c ", string[size]);
	if (size <= 0) return;
	string_inversa(size - 1, string);
}
//
//int fibonacci(int n)
//{
//	if (n == 0) return 0;
//	if (n == 1) return 1;
//
//	return fibonacci(n - 1) + fibonacci(n - 2);
//}

int sequencia_lucas(int termo)
{
	if (termo == 2) return 1;
	if (termo <= 1) return 2;

	return sequencia_lucas(termo - 1) + sequencia_lucas(termo - 2);
}

int padovan(int n)
{
	if (n < 0) return 0;
	if (n == 0) return 1;
	if (n == 1) return 1;
	if (n == 2) return 1;

	return padovan(n - 2) + padovan(n - 3);
}

int catalan(int n)
{
	if (n == 0) return 1;

	return 2 * catalan(n - 1) * catalan(2 * n - 1) / (n + 1);
}

int collatz(int n)
{
	if (n == 2) return 1;

	if (n % 2 == 0)
		return collatz(n / 2);
	if (n % 2 == 1)
		return collatz(3 * n + 1);
}

void binario(int n)
{
	if (n == 0) return;

	binario(n / 2);
	printf("%d ", n % 2 ? 1 : 0);
}

void gols(int m, int n, char* seq, int pos)
{
	if (m == 0 && n == 0) {
		seq[pos] = '\0';
		printf("%s ", seq);
		return;
	}

	if (m > 0)
	{
		seq[pos] = 'A';
		gols(m - 1, n, seq, pos + 1);
	}

	if (n > 0)
	{
		seq[pos] = 'B';
		gols(m, n - 1, seq, pos + 1);
	}

}

int n_vezes(int arr[], int pos, int n, int vezes)
{
	if (pos < 0)
	{
		return vezes;
	}

	if (arr[pos] == n)
	{
		vezes++;
	}

	return n_vezes(arr, pos - 1, n, vezes);
}

int n_caracteres(char str[], int pos)
{
	if (str[pos] == '\0')
	{
		return pos;
	}

	return n_caracteres(str, pos + 1);
}

void mdc(int maior, int menor, int n, int divisor)
{
	if (n > menor) 
	{
		printf("O MDC de %d e %d eh: %d", maior, menor, divisor);
		return;
	}

	if (maior % n == 0 && menor % n == 0)
	{
		if (n > divisor) {
			divisor = n;
		}
	}

	mdc(maior, menor, n + 1, divisor);
}

