/**
 * @file function-team-2.c
 * @brief Implementação das funções que leem e processam o vetor de 14 inteiros e mostram os menus do programa.
 * @details O function-team-2.c tem as funções do programa: leem o vetor de 14 inteiros 
    entre -5 e 32, fazem os cálculos sobre ele 
    (média, valores maiores que 2 e divisíveis por 5, ordena  o decrescente, matriz 2x14, raizes quadradas e mínimo), 
    as operações com um segundo vetor (soma com o dobro e matriz 14x14 do produto, com o respetivo determinante) 
    e ainda mostram os menus e a ajuda.
 * @author Rafael Duarte (57503)
 * @author Júlio Pinto (57774)
 * @author Gabriel Albano (58434)
 * @author Guilherme Dias (57898)
 * @author Francisco Santos (59310)
 * @version 1.0
 */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>



void pedirvetor(int vetor[],int N){

int k,A,c;
char lixo;

 printf("\n\n Insira 14 numeros inteiros entre -5 e 32  (ENTER para confirmar cada valor) \n\n");
     for(k=0; k <= 13; k++){
               if(scanf("%d", &A) !=1){                             
                              printf(" == Valor inválido ==\n\n");
                              do{
                                            lixo= getchar();
                              }while(lixo != '\n');
                              k--;
                              }else{
                          if( A < -5 || A > 32){
                              printf(" == Valor fora do intervalo (%d) ==\n\n",A);
                              k--;
                              }else{
                              vetor[k] = A;
                          }
               }
}

}

void media(int vetor[],int N){ 		 // média de todos os números

int k, soma;
float media2;

      soma=0;		              	// somar todos os valores 
       for(k=0; k < N ; k++){
        soma= soma + vetor[k];
        }
        
        							// dividir pelo numero de elementos
         media2 = (float)soma / N;
         printf("\n\n * Média de todos os elementos = %f\n\n", media2);
         
}



void valores(int vetor[],int N){ 		//valores maiores que dois e divisiveis por cinco

int k, qtd = 0, validos[14] ;


      for(k=0; k < N; k++){				// passa por todos os valores do vetor e guarda os valores que cumprem as condi  es
      if(vetor[k] > 2 && vetor[k]% 5 == 0){
      validos[qtd] = vetor[k];
       qtd++;
               
               
               }
               }
               if(qtd==0){ 				// avisa se ainda n o encontrou nehum 
               printf("\n\n * Não existe nenhum valor maior que 2 e divisível por 5");
               } else {  
               
               // se se verificar, mostra os numeros separados por v rgulas
			   
               
               
               printf("\n\n * Os valores maiores que 2 e divisíveis por 5 são: ");
               for(k=0; k< qtd; k++) {
                        printf("%d", validos[k]);
                        if(k < qtd - 1){
                             printf( " , ");
                             }
                             }
                             
                             printf("\n\n");

}
}


void decrescente (int vetor [], int N){ // vetor ordenado por ordem decrescente

	int i , a , ajudar;		 // faz uma cópia pra evitar mexer no vetor original 
	int copia[14];    			    
	
	
	for(i=0; i< N; i++){		// copiar os elementos para a cópia
		copia[i]= vetor[i];
	
}
	for(i=0; i< N; i++){		// ordenar a cópia do maior para o menor 
		for(a= i+1; a < N; a++){
			
			
	if(copia[a]> copia [i]){     // se o da frente for menor troca com o de trás		
	ajudar= copia[i];
	copia[i]= copia[a];
	copia[a]= ajudar;
			
}
}
}
	    
    printf("\n\n * Vetor ordenado por ordem decrescente: ");	// mostrar os valores separados por vírgulas
    for(i = 0; i < N; i++){
        if(i > 0){
            printf(", ");
 }
        printf("%d", copia[i]);
}
    printf("\n\n");
}
	
 




void matriz (int M[2][14], int vetor[], int N){    // construçao de uma matriz 2 por 14, 
int  A, B, maior, k, crescente[14],i;


    for(k=0; k< N; k++){
             crescente[k]=vetor[k];
             }
 	 	
 	for(A=0; A< N; A++)		// ordenar a cópia do menor para o maior 
	 {
 		for( B=A+1; B< N ; B++)		// se o seguinte for menos trocam de posição
 	{
 		
 		if( crescente[B] < crescente[A]){
 			maior= crescente[A];
 			crescente[A]=crescente[B];
 			crescente[B]= maior;
}
}
}



            for(k=0;k < N; k++){		// fazer a matriz: linha 0   preenchida pelo vetor lido e a linha 1 com o vetor ordenado por ordem crescente 
                      M[0][k]= vetor[k];
                      M[1][k]= crescente[k];
                      }
                      
                      
    printf("\n\n  == Matriz == \n");		// mostra a matriz feita 
              for(i=0; i< 2; i++){
                       for(k=0; k< N; k++){
                                printf("%d ", M[i][k]);
                                }
                                
              printf("\n"); 	// muda de linha no fim de cada linha da matriz 
              }
              }
              
              

     

    





void raiz( int vetor[], int N){// Calculo da raiz quadrada de todos os elementos no vetor

int k;
float quadrado[14];		// guarda a raiz de cada valor 
                
            printf("\n\n * As raizes dos valores são:\n");			// ve cada valor do vetor e calcula a as suas raizes quadradas
            for(k=0;k < N;k++){		
            	
            	
              if(vetor[k]>=0){										// s  existe raiz quadrada real se o numero nao for negativo
               quadrado[k]= sqrt(vetor[k]);
                printf("\n %d -> %f\n",vetor[k],quadrado[k]);
                 }else{
                  printf("\n %d -> sem raiz quadrada em R\n",vetor[k]);
                            }
                            }
                            }
           
            
            





void minimo (int vetor[],int N) //  Identificação do mínimo de todos os elementos do vetor
{
     int k, menor;
     
     menor=vetor[0];
     for(k=0; k < N ;k++){
              
              if (vetor[k] < menor){
              menor = vetor[k];
              }
              }
              printf("\n\n * Mínimo de todos os valor inseridos = %d\n\n",menor);
              
              
}


 void somarvetores(int vetor[],int vetor2[],int vetor3[],int resultado[],int N){
 
 int B,k;
 char lixo;


                       printf("\n\n Insira 14 numeros inteiros entre -5 e 32 (ENTER para confirmar cada valor) \n\n");
                                 for(k=0; k < 14; k++){
                                 if(scanf("%d", &B) !=1){
                                                
                                                printf(" == Valor inválido ==\n\n");
                                 do{
                                            lixo= getchar();
                              }while(lixo != '\n');
                              k--;
                                 
                                          }else if( B < -5 || B > 32 ){
                              printf(" == Valor fora do intervalo (%d) ==\n\n",B);
                              k--;
                              }else{
                              vetor2[k] = B;
                              }
                              }
                              for(k=0;k < 14; k++){
                              vetor3[k]=vetor2[k]*2;
                              }
                              printf("\n\n * Vetor resultante da soma dos vetores:");
                              for(k=0;k< 14; k++){
                              resultado[k]=vetor[k]+vetor3[k];
                              
                               printf(" %d",resultado[k]);
                               }
                               printf("\n");
    }

      
void produto(int vetor[], int vetor4[], int P[14][14]) {
    int k, n, A;
    char lixo;

    printf("\n\n Insira 14 numeros inteiros entre -5 e 32 (ENTER para confirmar cada valor) \n\n");
    for (k = 0; k <= 13; k++) {
        if(scanf("%d", &A)!=1){
                       printf(" == Valor inválido ==\n\n");
                       do{
                                     lixo=getchar();
                                     }while(lixo != '\n');
                                     k--;
                                     
        }else if (A < -5 || A > 32) {
            printf(" == Valor fora do intervalo (%d) ==\n\n",A);
            k--;
        } else {
            vetor4[k] = A;
        }
    }

    printf("\n  == Matriz 14x14 ==\n\n");
    for (k = 0; k < 14; k++) {
        for (n = 0; n < 14; n++) {
            P[k][n] = vetor[k] * vetor4[n];      // monta a matriz 14x14 a partir do vetor inicial e do novo vetor inserido
            printf("%4d ", P[k][n]);
        }
        printf("\n");
    }
}      
      
 
 
 
void determinante() {
    printf("\n\n * Determinante = 0\n");
    printf("\n   -> Justificação: todas as linhas da matriz são multiplas do segundo vetor,logo as linhas são linearmente dependentes e o determinante é sempre 0.\n\n");
} 
 
 
 
 int mdc(int a, int b) {
    if (a < 0) a = -a;          // trabalhar sempre com positivos
    if (b < 0) b = -b;
    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }
    return a;
}

int mmc(int a, int b) {
    if (a == 0 || b == 0) {     
        return 0;
    }
    int r = a / mdc(a, b) * b;
    if (r < 0) r = -r;
    return r;
}

void mmcpares(int vetor[], int N) {// mostra o mmc de cada par de numeros seguidos do vetor
    int k;																
    printf("\n\n * Mínimo multiplo comum de cada 2 numeros seguidos:\n\n");
    for (k = 0; k < N - 1; k++) {
        printf("  (%d, %d) = %d\n", vetor[k], vetor[k + 1], mmc(vetor[k], vetor[k + 1]));
    }
} 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
      
      
      
void menubase(void)
{
     
     printf("\n\n === MENU === \n\n");
printf("  1. Calcular a média de todos os elementos \n");
printf("  2. Valores maiores que 2 e divisíveis por 5 \n");
printf("  3. Ordenar os valores por ordem decrescente \n");
printf("  4. Matriz 2x14 (vetor lido e vetor crescente) \n");
printf("  5. Calcular a raiz quadrada de todos os elementos \n");
printf("  6. Valor mínimo de todos elementos \n");
printf("  7. Menu Ajuda\n");
printf("  8. Menu Elaborado\n");
printf("  0. Sair \n");
printf("\nEscolha uma opção (1 a 8): ");

      
      
}


void menunovo(void)
{
     printf("\n\n ==MENU ELABORADO== \n\n");
          printf("  1. Insira um novo vetor, calcular a soma do primeiro vetor inserido com o dobro do novo vetor\n");
          printf("  2. Insira um novo vetor, calcular a matriz 14x14 resultante do produto do primeiro vetor inserido com o novo vetor\n");
          printf("  3. Voltar\n");
          printf("\nEscolha uma opção (1 a 3): ");
          }


void ajuda(void)
{
     int p;
  do {   
     printf("\n\n === AJUDA === \n\n");
    printf("- Este programa lê 14 numeros inteiros no intervalo [-5, 32] introduz os valores em um vetor e disponibiliza:\n\n");
    printf("  1. A média da soma dos 14 valores \n\n");
    printf("  2. Valores maiores que 2 e divisíveis por 5  \n\n");
    printf("  3. A Ordenação por ordem decrescente dos valores  \n\n");
    printf("  4. Matriz 2x14 (vetor lido e vetor em ordem crescente) \n\n");
    printf("  5. Raiz quadrada de todos os elementos do vetor\n\n");
    printf("  6. Valor mínimo de todos os elementos\n\n");
    printf("  7. Mostra esta página de ajuda\n\n");
    printf("  8. Menu Elaborado (operações adicionais com um novo vetor introduzido )\n\n");
    printf("     8.1  Insira um novo vetor, cálculo da soma do vetor inicial com o dobro do vetor inserido\n\n");
    printf("          8.1.1  Calculo do mínimo multiplo comum de cada 2 numeros seguidos do vetor gerado no ponto anterior (8.1) \n\n");
    printf("     8.2  Insira um novo vetor,cálculo da matriz 14x14 resultante do produto do vetor inicial com o novo vetor inserido\n\n");
     printf("          8.2.1  Cálculo do determinante da matriz referida no ponto anterior (8.2)\n\n");
    printf("  0. == SAIR == \n\n");
    
    
     scanf("%d",&p);
                    
                    if(p!=0)
                    printf("Clique 0 para voltar!");
}while (p !=0);
}


void eliminarlixo(void){
     char lixo;
    printf("\n == Op  o Inv lida == \n");
                              do{
                                            lixo= getchar();
                              }while(lixo != '\n');
                              }



