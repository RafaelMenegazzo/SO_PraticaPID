#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>


int main(){

    printf("\nPP %d - invocando o segundo programa: \n", getpid());
    
    //execv("secundario", NULL);
    system("./secundario");
    printf("\nIsto será impresso?\n");


    char c = 'A';
    pid_t pid = fork();

    if(pid < 0){
        printf("Erro ao criar o fork");
        exit(1);

    }

    if(pid == 0){
        c = 'B';
    }

    printf("\n %d - O caractere é: %c \n", getpid(), c);
    return 0;
}