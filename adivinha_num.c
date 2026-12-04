#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Limpa a tela do terminal
//=========================
void limpar_tela(void) {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

// Menu de ajuda
//==============
void help(void) {
	printf("  -1. Facil     1 a 5   | 3 tentativas\n");
	printf("  -2. Medio     1 a 20  | 5 tentativas\n");
	printf("  -3. Dificil   1 a 100 | 10 tentativas\n");
}

// Função principal do jogo
//=========================
int main(void) {
	srand(time(NULL));

	int num, palpite, tentativas, opcao;
	int dificuldade, max, limite;
	int c;

	while (1) {
		tentativas = 0;

		// Menu de dificuldade
		//====================
		while (1) {
			limpar_tela();
			printf("\n--- Escolha o Nivel de Dificuldade ---\n");
			printf("1. Facil\n");
			printf("2. Medio\n");
			printf("3. Dificil\n");
			printf("4. Ajuda\n");
			printf("Escolha: ");
			scanf("%i", &dificuldade);

			if (dificuldade == 4) {
				limpar_tela();
				help();
				printf("\nPressione Enter para voltar...");
				while ((c = getchar()) != '\n' && c != EOF) {}
				getchar();
				continue;
			}

			if (dificuldade == 2) {
				max = 20;
				limite = 5;
				break;
			} else if (dificuldade == 3) {
				max = 100;
				limite = 10;
				break;
			} else if (dificuldade == 1) {
				max = 5;
				limite = 3;
				break;
			} else {
				max = 5;
				limite = 3;
				break;
			}
		}

		limpar_tela();
		num = (rand() % max) + 1;

		printf("\n--- Jogo de Adivinhar Numero ---\n");
		printf("Voce tem %i tentativas para acertar!\n\n", limite);

		// Loop de palpites
		//=================
		do {
			printf("Digite um valor de 1 ate %i: ", max);
			scanf("%i", &palpite);
			tentativas = tentativas + 1;

			if (palpite == num) {
				printf("Parabens! Voce acertou!\n");
				break;
			} else if (palpite > num) {
				printf("O numero sorteado e MENOR que seu palpite.\n\n");
			} else {
				printf("O numero sorteado e MAIOR que seu palpite.\n\n");
			}
		} while (tentativas < limite);

		if (palpite != num) {
			printf("\nSuas tentativas acabaram! Game Over.\n");
		}

		printf("O numero sorteado era: %i\n", num);
		printf("Total de tentativas usadas: %i\n", tentativas);

		// Menu para continuar jogando
		//============================
		printf("\nDeseja jogar novamente? (1- Sim / 2- Nao): ");
		scanf("%i", &opcao);

		if (opcao != 1) {
			break;
		}
	}

	printf("Fim do jogo!\n");
	return 0;
}
