# adivinha-numero

Jogo interativo de adivinhação numérica em C com escolha de dificuldade, tela de ajuda e repetição de partida. Exercício essencial para aprender lógica de programação, estruturas de repetição, condicionais e entrada de dados.

## Sumário

1. [Visão geral](#visão-geral)
2. [Níveis de dificuldade](#níveis-de-dificuldade)
3. [Estrutura do código](#estrutura-do-código)

---

## Visão geral

O programa sorteia um número de `1` até o limite da dificuldade escolhida e compara cada palpite com o valor sorteado, indicando se o número secreto é maior ou menor. O jogador vence ao acertar ou perde quando acabam as tentativas; no fim da rodada, vê o número sorteado, o total de tentativas usadas e decide se joga de novo ou encerra.

## Níveis de dificuldade

* **Fácil:** números de `1` a `5` com até `3` tentativas
* **Médio:** números de `1` a `20` com até `5` tentativas
* **Difícil:** números de `1` a `100` com até `10` tentativas
* **Ajuda:** mostra o intervalo e o limite de tentativas de cada nível antes de jogar

## Estrutura do código

* **`limpar_tela`:** limpa a tela do terminal (`cls` no Windows e `clear` nos demais sistemas) para manter a saída organizada
* **`help`:** exibe os níveis disponíveis com seus respectivos intervalos e limites de tentativas
* **`main`:** controla o fluxo principal do jogo, da escolha da dificuldade e consulta da ajuda até os palpites e a repetição da partida
