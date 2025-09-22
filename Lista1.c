#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

// Protótiopo/Declaração das funções
void has_number(int n, int valor, int* p);
int size_of_the_number(int n);
unsigned int invertNumber(unsigned int v);
int situacao_aluno(int media_final, int n_faltas, int horas_aula);
int maior_n_array(int* ptr_arr, int size_arr);
int incluir_elementos_in_arr(int* ptr_arr, int size_arr);
double media_aluno(double* ptr_arr);
void abreviacao_nome(char* ptr_nome, int size_nome);
int word_count(char* p, char* str);
void cebolinhaString(char* s, char* buffer);

int lista1() {
	// ENTEDER COMO FUNCIONA O CÁLCULO DO TAMANHO DE UM VETOR
	//int arr[4] = { 2, 3, 7, 3 };
	//int size_arr = sizeof(arr); -> returna '16', pq 1 int = 4 bytes, portanto 4 int * 4 bytes = 16bytes

	/* Exercício 15 - Mais simples
	int arr[4] = { 2, 3, 7, 3 };
	int size_arr = sizeof(arr) / sizeof(int);
	printf("O maior valor do array eh: %d \n", maior_n_array(arr, size_arr));*/

	//int x;
	//printf("Digite quantos numeros voce deseja passar: ");
	//scanf_s("%i", &x);

	//int* arr = malloc(x * sizeof(int));

	///* Alocar valores sem passar para uma função
	//	if (arr != NULL)
	//	{
	//		for (int i = 0; i < x; i++) {
	//			printf("Digite o numero (%d): ", i + 1);
	//			scanf_s("%d", &arr[i]);
	//		}
	//	}
	//	else
	//	{
	//		printf("Error: arr is NULL. \n");
	//		return 1;
	//	}	
	//*/

	//incluir_elementos_in_arr(arr, x);

	//printf("O maior valor do array eh: %d \n", maior_n_array(arr, x));

	//free(arr);



	// EXERCÍCIO 16
	/*double aluno_notas[5] = { 4.5, 5.7, 8.5, 7, 8 };
	printf("A media do aluno eh: %.2lf \n", media_aluno(aluno_notas));*/


	// EXERCÍCIO 17

	//char str[11];
	//printf("Digite a palavra (máx: 10 caracteres): ");
	//scanf_s("%s", str, 11);

	//char letra;
	//printf("Digite a letra a ser encontrada: ");
	//// scanf_s("%c", &letra, 1); -> retorna um erro, pois logo após o primeiro scanf_s() há um enter('\n') que é li no scanf_s de baixo
	//// scanf_s("\n%c") ou scanf_s(" %c")
	//scanf_s("\n%c", &letra, 1);
	//
	//int encontrado = 0;
	//for (int i = 0; i < 11; i++) {
	//	if (str[i] == letra) {
	//		encontrado++;
	//	}
	//}

	//printf("A letra '%c' foi encontrada %d vezes", letra, encontrado);



	// EXERCÍCIO 18 

	/*char nome[] = "Vinicius dos Santos Ribeiro";
	int tamanho_nome = strlen(nome);

	abreviacao_nome(nome, tamanho_nome);*/


	// EXERCÍCIO 19

	/*char str1[] = "Palavra";
	char str2[] = "Word";

	int str1_len = strlen(str1);
	int str2_len = strlen(str2);

	if (strcmp(str1, str2) == -1)
	{
		printf("As palavras %s e %s sao diferentes. \n", str1, str2);
		if (str1_len > str2_len)
		{
			printf("A palavra %s eh maior que a %s. \n", str1, str2);
		}
		else if (str1_len < str2_len)
		{
			printf("A palavra %s eh maior que a %s. \n", str2, str1);
		}
		else
		{
			printf("As palavras %s e %s tem tamanhos iguais. \n", str2, str1);
		}
	}
	else
	{
		printf("As palavras %s e %s sao iguais. \n", str1, str2);
	}*/


	// EXERCÍCIO 20

	/*char str[] = "As pipa criancas adoram pipa.";
	char p[] = "pipa";

	printf("A frase: %s \n\n", str);
	printf("A palavra '%s' foi encontrada %d vezes. \n", p, word_count(p, str));*/


	// EXERCÍCIO 21

	char s[50] = "A Roberta eh um carro.";
	char buffer[50] = "";	

	cebolinhaString(s, buffer);


	return 0;
}

void has_number(int n, int valor, int* p)
{
	int contador = 0;

	while (valor > 0) {
		contador++;
		if (valor % 10 == n) {
			printf("%d -> o valor na casa %d eh igual a %d \n", *p, contador, n);
			return;
		}
		valor /= 10;
	}

	printf("%d -> Nao ha o valor %d", *p, n);
}

int size_of_the_number(int n)
{
	double size = log10(n);

	return round(size + 1);
}

unsigned int invertNumber(unsigned int v)
{

	int n_invertido = 0;
	while (v > 0)
	{
		int last_digit = v % 10;

		n_invertido = n_invertido * 10 + last_digit;

		v /= 10;
	}

	return n_invertido;
}

int situacao_aluno(int media_final, int n_faltas, int horas_aula)
{
	int aulas_presente = horas_aula - n_faltas;
	double hora_aula_por_falta = (double)aulas_presente / horas_aula * 100;

	if (media_final >= 60 && hora_aula_por_falta >= 75)
	{
		return 1;
	}

	return 0;
}

int maior_n_array(int* ptr_arr, int size_arr)
{

	int maior = 0;

	for (int i = 0; i < size_arr; i++) {

		if (ptr_arr[i] > maior) {
			maior = ptr_arr[i];
		}
	}

	return maior;
}

int incluir_elementos_in_arr(int* ptr_arr, int size_arr) {
	for (int i = 0; i < size_arr; i++) {

		printf("Digite o numero (%d): ", i + 1);
		scanf_s("%d", &ptr_arr[i]);
	}
}

double media_aluno(double* ptr_arr) {

	double soma_notas = 0;
	for (int i = 0; i < 5; i++) {
		soma_notas += ptr_arr[i];
	}

	return soma_notas / 5;
}

void abreviacao_nome(char* ptr_nome, int size_nome)
{
	bool lendo_letra = false;
	for (int i = 0; i < size_nome; i++)
	{
		if (!lendo_letra && isalpha(ptr_nome[i]))
		{
			if (islower(ptr_nome[i])) {
				if (isalpha(ptr_nome[i + 1]))
				{
					printf("%c", ptr_nome[i]);
					continue;
				}
				else {
					printf("%c ", ptr_nome[i]);
				}
			}
			else
			{
				printf("%c.", ptr_nome[i]);
			}
			lendo_letra = true;

		}
		else if (lendo_letra && !isalpha(ptr_nome[i]))
		{
			lendo_letra = false;
			printf(" ");
		}
	}
	printf("\n");

}

int word_count(char* p, char* frase)
{
	int plen = strlen(p);
	int fraselen = strlen(frase);
	int fim = fraselen - plen;
	int contador = 0;

	for (int i = 0; i < fim; i++)
	{
		bool palavra_encontrada = true;
		for (int j = 0; j < plen; j++)
		{
			if (p[j] != frase[i + j]) {
				palavra_encontrada = false;
				break;
			}
		}
		if (palavra_encontrada)
			contador++;
	}

	return contador;

}

void cebolinhaString(char* s, char* buffer) 
{	
	int j = 0;

	for (int i = 0; i < strlen(s); i++)
	{			
		if (i > 0 && s[i] == 'r' && s[i - 1] == 'r')
		{					
			continue;
		}
		else if (i > 0 && s[i] == 'r' && !isalpha(s[i + 1])) 
		{
			buffer[j] = s[i];
		}
		else if (s[i] == 'R') 
		{
			buffer[j] = 'L';
		}
		else if (s[i] == 'r') 
		{			
			buffer[j] = 'l';			
		}
		else 
		{			
			buffer[j] = s[i];
		}	
		j++;
	}	
	buffer[j] = '\0';

	printf("String original: %s \n\nNova string: %s\n", s, buffer);
}
