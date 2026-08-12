#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main (){

 	char jogador[10];
    	char entrada[10];
    	char jj[10];
    	int jc;
    	int pj = 0;
    	int pc = 0;
    	int empate = 0;

    	printf("Quem e o jogador?\n");

    	scanf("%9s", jogador);

    	while(1){
          	jc = (rand() % 3);
            	printf ("digite 'jogar', 'sair' ou 'placar'\n");
            	scanf ("%9s", entrada);
            	if (strcmp(entrada, "jogar")==0){
                	printf("pedra...\npapel...\ntesooooou\n");
			while(1){
                	scanf("%9s",jj);
					printf("DEBUG: jj = [%s], jc = [%d]\n", jj, jc);
                    		if (strcmp(jj, "pedra")==0 && jc == 0){
					printf("pedra x pedra\nempate\n");
					empate += 1;
					break;
		    		}
                else if (strcmp(jj, "papel") == 0 && jc == 1){
					printf("papel x papel\nempate\n");
					empate += 1;
					break;
		    		}
                else if(strcmp(jj, "tesoura") == 0 && jc == 2){
					printf("tesoura x tesoura\nempate\n");
					empate += 1;
					break;
                    		}
				else if (strcmp(jj, "pedra")==0 && jc == 2){
					printf("pedra x tesoura\nvitoria\n");
					pj += 1;
					break;
                    		}
                else if (strcmp(jj, "papel") == 0 && jc == 0){
					printf("papel x pedra\nvitoria\n");
					pj += 1;
					break;
                    		}
                else if(strcmp(jj, "tesoura") == 0 && jc == 1){
					printf("tesoura x papel\nvitoria\n");
					pj += 1;
					break;
                    		}
				else if (strcmp(jj, "pedra")==0 && jc == 1){
					printf("pedra x papel\nderrota\n");
					pc += 1;
					break;
                    		}
                else if (strcmp(jj, "papel") == 0 && jc == 2){
					printf("papel x tesoura\nderrota\n");
					pc += 1;
					break;
                    		}
				else if (strcmp(jj, "tesoura")==0 && jc == 0){
					printf("tesoura x pedra\nderrota\n");
					pc += 1;
					break;
                    		}
				else {printf ("isso nao e pedra papel ou tesoura fdp\n");
				}
			}


            	}
		else if (strcmp(entrada, "sair")==0){
		printf ("valeu\n");
			if (pj > pc){
				printf("campeao");
				break;
			}
			else if (pj < pc){
				printf("perdedor");
		       		break;
			}
		}
		else if (strcmp(entrada, "placar")==0){
			printf ("%s:%d\ncomputador:%d\nempates:%d", jogador, pj, pc,empate);
		}
		else {
			printf("comando invalido\n");
		}

    	}
}
