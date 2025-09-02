#include <stdio.h>

#define TOTAL 50

void limpar_buffer() {
	int c;
	while ((c = getchar()) != '\n' && c != EOF);
}

int compara_nomes(char nome1[], char nome2[]) {
	int i = 0;
	while (nome1[i] != '\0' && nome2[i] != '\0') {
		if (nome1[i] != nome2[i]) {
			return 1; // Diferentes
		}
		i++;
	}
	if (nome1[i] != '\0' || nome2[i] != '\0') {
		return 1; // Diferentes
	}
	return 0; // Iguais
}


int main() {
	char nomes[TOTAL][100];
	int idades[TOTAL];
	int dados_cadastrados = 0;
	int opcao;

	do {
		printf("\n--- MENU ---\n");
		printf("1. Cadastrar 50 pessoas\n");
		printf("2. Corrigir dados de uma pessoa\n");
		printf("3. Listar Aposentados (60 anos ou mais)\n");
		printf("4. Listar Ativos (menos de 60 anos)\n");
		printf("0. Sair\n");
		printf("Escolha: ");
		scanf("%d", &opcao);
		limpar_buffer();

		if (opcao != 1 && opcao != 0 && dados_cadastrados == 0) {
			printf("\nERRO: Voce precisa cadastrar as pessoas primeiro (opcao 1).\n");
			continue;
		}

		if (opcao == 1) {
			printf("\n--- Cadastro de %d Pessoas ---\n", TOTAL);
			for (int i = 0; i < TOTAL; i++) {
				printf("Digite o nome da pessoa #%d: ", i + 1);
				fgets(nomes[i], 100, stdin);

				int j = 0;
				while (nomes[i][j] != '\n' && nomes[i][j] != '\0') {
					j++;
				}
				nomes[i][j] = '\0';

				printf("Digite a idade da pessoa #%d: ", i + 1);
				scanf("%d", &idades[i]);
				limpar_buffer();
			}
			dados_cadastrados = 1;
			printf("\nCadastro finalizado!\n");
		}
		else if (opcao == 2) {
			char nome_busca[100];
			int encontrado = 0;

			printf("\nDigite o nome exato da pessoa que deseja corrigir: ");
			fgets(nome_busca, 100, stdin);
			int k = 0;
			while (nome_busca[k] != '\n' && nome_busca[k] != '\0') {
				k++;
			}
			nome_busca[k] = '\0';

			for (int i = 0; i < TOTAL; i++) {
				if (compara_nomes(nomes[i], nome_busca) == 0) {
					printf("Pessoa encontrada. Digite os novos dados:\n");

					printf("Novo nome: ");
					fgets(nomes[i], 100, stdin);
					k = 0;
					while (nomes[i][k] != '\n' && nomes[i][k] != '\0') {
						k++;
					}
					nomes[i][k] = '\0';

					printf("Nova idade: ");
					scanf("%d", &idades[i]);
					limpar_buffer();

					printf("Dados corrigidos com sucesso!\n");
					encontrado = 1;
					break;
				}
			}
			if (encontrado == 0) {
				printf("Pessoa nao encontrada.\n");
			}
		}
		else if (opcao == 3) {
			printf("\n--- Lista de Aposentados ---\n");
			int contador = 0;
			for (int i = 0; i < TOTAL; i++) {
				if (idades[i] >= 60) {
					printf("Nome: %s, Idade: %d\n", nomes[i], idades[i]);
					contador++;
				}
			}
			if (contador == 0) {
				printf("Nenhum aposentado encontrado.\n");
			}
		}
		else if (opcao == 4) {
			printf("\n--- Lista de Ativos ---\n");
			int contador = 0;
			for (int i = 0; i < TOTAL; i++) {
				if (idades[i] < 60) {
					printf("Nome: %s, Idade: %d\n", nomes[i], idades[i]);
					contador++;
				}
			}
			if (contador == 0) {
				printf("Nenhuma pessoa ativa encontrada.\n");
			}
		}
		else if (opcao == 0) {
			printf("Saindo...\n");
		}
		else {
			printf("Opcao invalida.\n");
		}

	} while (opcao != 0);

	return 0;
}