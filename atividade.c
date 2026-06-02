#include<stdio.h>
#include<windows.h>
struct Produto{
	char nome[50];
	float preco;
	int quantidade;
};
void main(){
	SetConsoleOutputCP(65001);
	struct Produto produto[100];
	int a;
	float total;

	printf("Quantos produtos deseja cadastrar?");
	scanf("%d", &a);
	for(int i = 0; i < a; i++){
		printf("Qual o nome do produto, preço e quantidade?");
		scanf("%s %f %d", &produto[i].nome, &produto[i].preco, &produto[i].quantidade);
	}
	for(int i = 0; i < a; i++){
		printf("Nome do produto: %s\nPreço do produto: %.2f\nQuantidade do produto: %d\nValor total em estoque: %.2f\n", produto[i].nome, produto[i].preco, produto[i].quantidade, produto[i].preco * produto[i].quantidade);
		total = total + (produto[i].preco * produto[i].quantidade);
	}
	printf("Valor total geral: %.2f", total);
	getch();
}