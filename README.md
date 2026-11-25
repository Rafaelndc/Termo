# Termo
O programa deverá implementar uma versão em terminal do jogo Termo (Wordle). Uma

palavra secreta é escolhida e o jogador possui um número limitado de tentativas para descobri-
la.

Após cada tentativa, o programa fornece informações sobre cada letra:
* [V]: letra correta e na posição correta;
* [A]: letra existente na palavra, mas em outra posição;
* [X]: letra que não deve ser considerada presente naquela tentativa.
Arquivos
* palavras.txt: conjunto de palavras que podem ser sorteadas;
* historico.txt: registro dos resultados das partidas.
Requisitos mínimos
1. Sortear uma palavra do arquivo.
2. Aceitar apenas tentativas com o tamanho correto.
3. Considerar equivalentes letras maiúsculas e minúsculas.
4. Comparar a tentativa com a palavra secreta e produzir o feedback para todas as posições.
5. Tratar corretamente palavras com letras repetidas.
6. Encerrar a partida quando a palavra for descoberta ou o número máximo de tentativas
for atingido.
7. Registrar o resultado em historico.txt.
