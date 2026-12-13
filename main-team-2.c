/**
 * @file main-team-2.c
 * @brief Ponto de entrada do programa: leitura do vetor e menus.
 * @author Rafael Duarte (57503)
 * @author Júlio Pinto (57774)
 * @author Gabriel Albano (58434)
 * @author Guilherme Dias (57898)
 * @author Francisco Santos (59310)
 * @version 1.0
 */
 
/**
 * @mainpage Trabalho Prático LP
 *
 * @section intro_sec Descrição Geral
 * Programa em C que lê um vetor de 14 números inteiros no intervalo [-5, 32]
 * e disponibiliza cálculos estatísticos, ordenações, matrizes e operações com
 * um segundo vetor através de menus interativos na consola.
 *
 * @section usage_sec Utilização e Linha de Comandos
 * - Sem argumentos: lê os 14 valores iniciais e abre o menu principal (opções 0 a 8).
 * - Com a opção `--help`: apresenta a ajuda e termina o programa.
 *
 * @section menu_sec Funcionalidades Principais
 * - **Menu Base (0–8):** média, valores maiores que 2 e divisíveis por 5,
 *   ordenação decrescente, matriz 2x14 (vetor original e crescente), raízes
 *   quadradas, valor mínimo, ajuda e menu elaborado.
 * - **Menu Elaborado (8):** soma do vetor inicial com o dobro de um novo vetor
 *   (com cálculo opcional do MMC de pares consecutivos) e matriz produto 14x14
 *   (com justificação do determinante igual a 0).
 *
 * @section compile_sec Compilação e Documentação
 * Para compilar os ficheiros fonte com a biblioteca matemática:
 * @code
 * gcc main-team-2.c function-team-2.c -lm -o programa
 * @endcode
 *
 * @section authors_sec Autores
 * - Rafael Duarte (57503)
 * - Júlio Pinto (57774)
 * - Gabriel Albano (58434)
 * - Guilherme Dias (57898)
 * - Francisco Santos (59310)
 */

#include <stdio.h>
#include <math.h>
#include "function-team-2.h"
#include <string.h>
     
     

/**
 * @brief Função principal do programa.
 * @details Com a opção --help mostra a ajuda e termina. Caso contrário,
 *          lê o vetor inicial e mostra o menu principal até o utilizador
 *          escolher 0.
 * @param argc Número de argumentos da linha de comandos.
 * @param argv Argumentos da linha de comandos.
 * @return 0 quando o programa termina normalmente.
 */
int main(int argc, char *argv[])
{ 
     int n,c,o,i;
     char lixo;
     int vetor[14],vetor2[14],vetor3[14],resultado[14],M[2][14], P[14][14],vetor4[14];
     
    // Se o programa for executado com --help, mostra a ajuda e termina.
    for ( i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--help") == 0) {
            ajuda();
            return 0;
        }
    }
    // Lê os 14 valores do vetor inicial
     pedirvetor(vetor,14);
       

    
// Menu principal: repete até o utilizador escolher 0
do {
    
   menubase();
        if(scanf("%d", &n) != 1){ // input inválido (ex.: letras)
                       n= -1;
        eliminarlixo();
        }

    if (n == 1) {
          media(vetor,14); // media de todos os numeros    
        
    } else if (n == 2) {
           valores(vetor,14); // valores maiores que dois e divisiveis por cinco
       
    } else if (n == 3) {
    	decrescente(vetor,14); // ordena o vetor por ordem decrescente
    	
    } else if (n == 4) {
    	matriz (M,vetor,14);
        
    } else if (n == 5) {    // CÃ¡lculo da raÃ­z quadrada de todos os elementos no vetor
         raiz(vetor,14);
         
    } else if (n == 6) {    //  IdentificaÃ§Ã£o do mÃ­nimo de todos os elementos do vetor
        minimo(vetor,14);
        
        } else if  (n == 7){ 
               ajuda();  // pÃ¡gina de ajuda
              
        // Menu elaborado:
        }else if (n == 8){
              
              do{
              menunovo();
          if(scanf("%d",&c) !=1){
                            c= -1;
                            eliminarlixo();
                            }
                            
          
                         if (c == 1) {
                                // Soma do vetor inicial com o dobro de um novo vetor
                            somarvetores(vetor,vetor2,vetor3,resultado,14);
                            do{
                            printf("\n  1. Calcular o mínimo múltiplo comum de cada 2 números seguidos desse vetor\n");
                            printf("  2. Voltar\n");
                            printf("\nEscolha uma opção (1 ou 2): ");
                            if(scanf("%d",&o)!=1){
                                                  o = -1;
                                                  eliminarlixo();
                                                  }
                                                  
                                           if(o==1){

                                                   mmcpares(resultado, 14);
                                                    }
                                                     
                                                       
                                                       }while ( o!=2 && o !=1);
                                                              
                                                          
        
                         } else if (c == 2) {
                                   // matriz 14x14
                                produto(vetor, vetor4, P) ;  
                        
                           do{
                           printf("\n  1. Cálculo do determinante da matriz referida no ponto anterior (3.)\n");
                           printf("  2. Voltar\n");
                           printf("\nEscolha uma opção (1 ou 2): ");
                           if(scanf("%d",&o) !=1){
                                             o= -1;
                                             eliminarlixo();
                                             }
                                          if(o==1){
                                                   determinante();
                                                   
                                                   }
                                                   }while( o!=2 && o !=1);
     
}
}while (c!=3);

	 } else if (n==0) {
    	printf("A sair ...\n");
    
		} else if(n>8)	{    
			
		printf("\n == Opção Inválida == \n");
 		}    
       
  
} while (n !=0 );


    
}


