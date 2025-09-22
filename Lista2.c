#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Endereco {
	char rua[50];
	int numero;
	char cidade[50];
} Endereco;

typedef struct Pessoa { // Nome usado pelo compilador para definir a struct
	char nome[50];
	int idade;
	double altura;
	Endereco endereco;
} Pessoa; // Nome usado para criar as "instâncias" da struct

typedef enum { MASCULINO, FEMININO } Genero;

typedef struct {
	char nome[50];
	int idade;
	Genero genero;
} Individuo;

void print_pessoa(Pessoa p);
void find_pessoa(char* nome, Pessoa* p);
int change_n(int* n);
int soma_ptrs(int* p1, int* p2);


void test_int(int n);
void test_ptr_int(int* p, int* p2);
void test_ptr_ptr_int(int** p, int** p2);

void swap(int* a, int* b);

int lista2()
{
	/*Pessoa p1 = { "Luiz", 20, 1.65, "Jão bastião", 123, "São Paulo" };*/

	Endereco endereco2 = { "Rocinha", 345, "Rio de Janeiro" };
	/*Pessoa p2 = { "Roberta", 30, 1.43, endereco2 };*/

	/*Pessoa p3 = { "Eduardo", 13, 2.10, {"Paulo Fiqueiredo", 432, "Sao Paulo"} };*/

	/*print_pessoa(p1);
	print_pessoa(p2);
	print_pessoa(p3);*/

	// ============== ARRAY DE STRUCT ==============

	struct Pessoa pessoas[3] = {
		{ "Luiz", 20, 1.65, "Jão bastião", 123, "São Paulo" },
		{ "Roberta", 30, 1.43, endereco2 },
		{ "Eduardo", 13, 2.10, {"Paulo Fiqueiredo", 432, "Sao Paulo"} }
	};

	/*
	for (int i = 0; i < 3; i++) {
		Pessoa p = pessoas[i];
		print_pessoa(p);
	}*/

	// ============== PONTEIROS DE STRUCT ==============

	/*Pessoa p1 = { "Roberta", 30, 1.43, endereco2 };
	Pessoa* ptr = &p1;*/

	/*print_pessoa(*ptr);*/

	//printf("Nome: %s\nIdade: %d\nAltura: %.2lf\nEndereco:\n  Rua: %s\n  Numero: %d\n  Cidade: %s\n\n", ptr->nome, ptr->idade, ptr->altura, ptr->endereco.rua, ptr->endereco.numero, ptr->endereco.cidade);
	/*printf("Nome: %s\n", ptr->nome);*/

	// ============== STRUCT DINÂMICOS (malloc) ==============

	/*Pessoa* pD = malloc(sizeof(Pessoa));

	pD->idade = 114;
	pD->altura = 2.43;
	strcpy_s(pD->nome, 50, "Carlos");	

	printf("Nome: %s\n", pD->nome);

	free(pD);*/

	// ============== ARRAY DE STRUCTS DINÂMICOS ==============

	//int n;
	//printf("Quantas pessoas? ");
	//scanf_s("%d", &n);

	////Pessoa* vetor = malloc(n * sizeof(Pessoa));
	//Pessoa* vetor = calloc(n, sizeof(Pessoa));

	//for (int i = 0; i < n; i++) {
	//	printf("Nome: ");
	//	scanf_s("%s", vetor[i].nome, 50);
	//	printf("Idade: ");
	//	scanf_s("%d", &vetor[i].idade);
	//}

	//for (int i = 0; i < n; i++) {
	//	printf("%s - %d\n", vetor[i].nome, vetor[i].idade);
	//}

	//free(vetor);

	// ============== STRUCTS COM ENUMERADORES ==============

	/*Individuo i1 = { "Carlos", 23, MASCULINO };

	printf("Nome: %s\nIdade: %d\nGenero: %s", i1.nome, i1.idade, i1.genero == MASCULINO ? "Masculino" : "Feminino");*/

	// EXERCÍCIO 4

	// Usando o array 'pessoas' acima

	/*find_pessoa("Eduardo", pessoas);*/


	// ====== EXERCÍCIO 5 ========
	/*int n = 1;*/

	/*int* ptr = &n;

	printf("Valor(ponteiro): %d, Endereco(ponteiro): %p\n\nValor: %d, Endereco: %p", *ptr, (void*)ptr, n, (void*)&n);*/

	// ====== EXERCÍCIO 6 ========

	/*printf("Valor(fora): %d\nValor(funcao): %d", n, change_n(&n));*/


	// ====== EXERCÍCIO 7 ========
	int n1 = 1;
	int n2 = 2;

	int* ptr1 = &n1;
	int* ptr2 = &n2;

	//printf("Valor(fora): %d\n Endereco(fora): %p\n\n", n1, (void*)&n1);		

	//test_int(*ptr1); // -> n1
	//test_ptr_int(ptr1, ptr2); // -> &n1 -> n1
	//test_ptr_ptr_int(&ptr1, &ptr2); // -> &ptr -> &n1 -> n1

	//printf("Valor(fora): %d\n Endereco(fora): %p\n\n", n1, (void*)&n1);
	//printf("Valor(fora): %d\n Endereco(fora): %p\n\n", *ptr1, (void*)&ptr1);

	/*int soma = soma_ptrs(ptr1, ptr2);

	printf("soma = %d\n\n", soma);*/

	printf("n1 = %d, n2 = %d\n", n1, n2);
	swap(ptr1, ptr2);
	printf("n1 = %d, n2 = %d\n", n1, n2);
}

void print_pessoa(Pessoa p)
{
	printf("----- %s ------\n", p.nome);
	printf("Idade: %d\n", p.idade);
	printf("Altura: %.2lf\n", p.altura);
	printf("Endereco:\n  Rua: %s\n  Número: %d\n  Cidade: %s\n\n", p.endereco.rua, p.endereco.numero, p.endereco.cidade);
}

void find_pessoa(char* nome, Pessoa* p) 
{
	for (int i = 0; i < 3; i++)
	{
		if (strcmp(nome, p[i].nome) == 0) // Retorna 0 quando são iguais
		{
			print_pessoa(p[i]);
			return;
		}
	}

	printf("Pessoa nao encontrada.\n");
}

int change_n(int* n)
{
	return *n += 3;
}

int soma_ptrs(int* p1, int* p2)
{
	return *p1 + *p2;
}

void test_int(int n)
{
	printf("Valor(funcao): %d\nEndereco(funcao): %p\n\n", n+=7, (void*)&n);
}

void test_ptr_int(int* p, int* p2) 
{
	printf("Valor(funcao): %d\nEndereco(funcao): %p\n\n", *p+*p, (void*)&p);
}

void test_ptr_ptr_int(int** p, int** p2)
{
	printf("Valor(funcao): %d\nEndereco(funcao): %p\n\n", **p+=**p2, (void*)&p);
}

void swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

