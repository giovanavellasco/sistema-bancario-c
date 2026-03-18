#ifndef RELATORIOS_H
#define RELATORIOS_H

#include "conta.h"

//Protótipos de relatório

//Calcula o saldo total de todas as contas cadastradas.
double calcular_saldo_total(Conta contas[], int qtd_contas);


 //* Mostra a conta com maior e menor saldo.
 //* Caso não haja contas, informa.
 //* Caso haja apenas uma conta, mostra apenas essa.
void mostrar_maior_menor_saldo(Conta contas[], int qtd_contas);


// * Lista todas as contas com saldo abaixo de um valor informado pelo usuário.
// * Mostra mensagem caso nenhuma conta seja encontrada. 
void listar_contas_saldo_baixo(Conta contas[], int qtd_contas);


 //* Lista todas as contas ordenadas por saldo (do maior para o menor).
// * Preserva o vetor original de contas.
void listar_contas_ordenadas(Conta contas[], int qtd_contas);

#endif
