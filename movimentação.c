#include <stdio.h>

//Movimento da torre
void moverTorre(int casas) 
{
    if (casas > 0){
    printf("Direita\n");
    moverTorre(casas - 1);
    }
}

//Movimento da rainha
void moverRainha(int casas) 
{
    if (casas > 0)
    {
    printf("Esquerda\n");
    moverRainha(casas - 1);
    }
}

//Movimento do bispo
void moverBispo(int casas) 
{
    if (casas > 0){
        for (int v = 1; v <= 1; v++){
            for (int h = 1; h <= 1; h++){
            printf("Cima, Direita\n");
            }
        }
        moverBispo(casas - 1);
    }
}

//Execução
int main() {

    printf("Movimento da Torre:\n");
    moverTorre(5);

    printf("\nMovimento do Bispo:\n");
    moverBispo(5);

    printf("\nMovimento da Rainha:\n");
    moverRainha(8);

    printf("\nMovimento do Cavalo:\n");
    int cavaloCima = 2;     
    int cavaloDireita = 1; 

    //Movimento do cavalo
    for (int i = 0; i < cavaloCima; i++)
    printf("Cima\n");
    for (int i = 0; i < cavaloDireita; i++)
    printf("Direita\n");

return 0;

}