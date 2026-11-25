# Campo Minado
O jogador deverá explorar um tabuleiro retangular contendo bombas escondidas. A cada
rodada, informa uma linha e uma coluna. Caso a posição escolhida não contenha uma bomba,
o programa revela quantas bombas existem nas oito posições vizinhas, incluindo as diagonais.
O tabuleiro secreto e o tabuleiro apresentado ao jogador devem ser mantidos separadamente.
As posições fora dos limites da matriz não devem ser consideradas durante a contagem de
vizinhos.
Arquivos
* tabuleiro.txt: contém o mapa inicial, utilizando B para bomba e . para posição livre.
Exemplo:
. . . B .
. B . . .
. . . . .
B . . . B
. . . . .
Requisitos mínimos
1. Ler o tabuleiro a partir do arquivo.
2. Exibir ao jogador apenas as posições já reveladas.
3. Verificar corretamente os limites da matriz ao examinar posições vizinhas.
4. Para cada posição livre revelada, mostrar a quantidade de bombas adjacentes.
5. Não permitir que uma posição já revelada seja utilizada novamente.
6. Encerrar a partida em vitória quando todas as posições livres tiverem sido reveladas.
7. Encerrar a partida em derrota quando o jogador revelar uma bomba.
8. Informar ao final o resultado da partida.
