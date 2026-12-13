/**
 * @file function-team-2.h
 * @brief Declaração das funções que operam sobre o vetor de 14 inteiros.
 * @author Rafael Duarte (57503)
 * @author Júlio Pinto (57774)
 * @author Gabriel Albano (58434)
 * @author Guilherme Dias (57898)
 * @author Francisco Santos (59310)
 * @version 1.0
 */

/**
 * @brief Calcula e mostra a média de todos os elementos do vetor.
 * @param vetor Vetor de inteiros com os valores lidos.
 * @param N     Número de elementos do vetor.
 */
void media(int vetor[], int N);

/**
 * @brief Mostra os valores do vetor maiores que 2 e divisíveis por 5.
 * @param vetor Vetor de inteiros com os valores lidos.
 * @param N  Número de elementos do vetor.
 */
void valores(int vetor[], int N);

/**
 * @brief Ordena e mostra o vetor por ordem decrescente.
 * @warning O vetor original é alterado (fica ordenado).
 * @param vetor Vetor de inteiros a ordenar.
 * @param N     Número de elementos do vetor.
 */
void decrescente(int vetor[], int N);

/**
 * @brief Constrói e mostra uma matriz 2x14 com o vetor e o vetor ordenado.
 * @details A primeira linha contém o vetor tal como foi lido e a segunda
 *          contém uma cópia do vetor ordenada por ordem crescente.
 *          O vetor original não é alterado.
 * @param M     Matriz 2x14 onde é guardado o resultado.
 * @param vetor Vetor de inteiros com os valores lidos.
 * @param N     Número de elementos do vetor.
 */
void matriz(int M[2][14], int vetor[], int N);

/**
 * @brief Calcula e mostra a raiz quadrada de cada elemento do vetor.
 * @details Para valores maiores ou iguais a 0 calcula a raiz com sqrt();
 *          para valores negativos indica que não existe raiz real.
 *          O vetor original não é alterado.
 * @param vetor Vetor de inteiros com os valores lidos.
 * @param N     Número de elementos do vetor.
 */
void raiz(int vetor[], int N);

/**
 * @brief Determina e mostra o valor mínimo do vetor.
 * @param vetor Vetor de inteiros com os valores lidos.
 * @param N     Número de elementos do vetor.
 */

 void minimo (int vetor[],int N);
/**
 * @brief Lê um segundo vetor e mostra a soma do primeiro com o dobro do segundo.
 * @details Lê 14 valores entre -5 e 32 para vetor2, guarda o dobro em vetor3
 *          e calcula resultado[k] = vetor[k] + vetor3[k].
 * @param vetor     Vetor inicial.
 * @param vetor2    Vetor onde são guardados os novos valores lidos.
 * @param vetor3    Vetor com o dobro de cada valor de vetor2.
 * @param resultado Vetor onde é guardada a soma final.
 * @param N         Número de elementos dos vetores.
 */
void somarvetores(int vetor[],int vetor2[],int vetor3[],int resultado[],int N);

/**
 * @brief Mostra o menu principal do programa com as opções de 0 a 8.
 */
void menubase(void);
/**
 * @brief Mostra o menu elaborado com as operações sobre um segundo vetor (opções 1 a 3).
 */
void menunovo(void);
/**
 * @brief Lê os 14 valores inteiros do vetor inicial.
 * @details Pede ao utilizador 14 números inteiros no intervalo [-5, 32].
 *          Se o valor não for um número, mostra "Valor errado" e limpa o
 *          input; se estiver fora do intervalo, mostra "Valor inválido".
 *          Em ambos os casos volta a pedir o mesmo valor.
 * @param vetor Vetor onde são guardados os valores lidos.
 * @param N     Número de elementos do vetor.
 */
void pedirvetor(int vetor[],int N);
/**
 * @brief Mostra a página de ajuda do programa.
 * @details Explica que o programa lê 14 números inteiros no intervalo
 *          [-5, 32] e descreve cada opção do menu principal (0 a 8).
 *          Fica à espera até o utilizador escrever 0; se escrever outro
 *          valor, mostra "Clique 0 para voltar!" e volta a mostrar a ajuda.
 *          É chamada pela opção 7 do menu principal ou quando o programa
 *          é executado com a opção --help (neste caso, o programa termina
 *          depois de sair da ajuda).
 */
void ajuda(void);
/**
 * @brief Limpa o input inválido depois de uma leitura falhada.
 * @details  Mostra "Valor errado" e descarta o resto da linha para o
 *          scanf() não entrar em ciclo infinito.
 */
void eliminarlixo(void);
/**
 * @brief Lê um novo vetor e mostra a matriz 14x14 do produto com o vetor inicial.
 * @details Lê 14 valores inteiros entre -5 e 32 para vetor4 e calcula
 *          cada elemento da matriz como P[k][n] = vetor[k] * vetor4[n].
 *          No fim mostra a matriz no ecrã.
 * @param vetor  Vetor inicial.
 * @param vetor4 Vetor onde são guardados os novos valores lidos.
 * @param P      Matriz 14x14 onde é guardado o resultado.
 */
void produto(int vetor[], int vetor4[], int P[14][14]);

/**
 * @brief Mostra o determinante da matriz 14x14 calculada em produto().
 * @details O determinante é sempre 0, porque todas as linhas da matriz são
 *          múltiplas do segundo vetor, ou seja, são linearmente dependentes.
 */
void determinante(void);

/**
 * @brief Calcula o máximo divisor comum de dois inteiros.
 * @details Usa o algoritmo de Euclides. Os valores negativos são
 *          convertidos em positivos antes do cálculo.
 * @param a Primeiro número.
 * @param b Segundo número.
 * @return O máximo divisor comum de a e b.
 */
int mdc(int a, int b);

/**
 * @brief Calcula o mínimo múltiplo comum de dois inteiros.
 * @details Usa a fórmula mmc(a, b) = a / mdc(a, b) * b.
 * @param a Primeiro número.
 * @param b Segundo número.
 * @return O mínimo múltiplo comum de a e b (sempre positivo),
 *         ou 0 se algum dos números for 0.
 */
int mmc(int a, int b);

/**
 * @brief Mostra o mínimo múltiplo comum de cada par de números seguidos do vetor.
 * @details Para cada posição k mostra mmc(vetor[k], vetor[k+1]),
 *          ou seja, N-1 resultados.
 * @param vetor Vetor de inteiros (no programa, o vetor resultado da soma).
 * @param N     Número de elementos do vetor.
 */
void mmcpares(int vetor[], int N);













