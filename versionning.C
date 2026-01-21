# include <stdio.h>
int main (){
    int N;
    do{
        printf("Veuillez saisir un entier positif :");
        scanf("%d",&N);
        if(N<=0){
            printf("ERREUR!!!");
        }
    }while(N<=0);


}
