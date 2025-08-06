//Breno Moreira Soares 

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int numero;
    int numAlunos;
    char nome[50];
    double nota1, nota2, nota3, nota4, soma, media;
    char matricula[10];


    printf("O usuario deseja:  (1) lancar alunos/notas ou (2) sair do programa\n");
    scanf("%d", &numero);
    switch (numero)
    {
    case 1:
    {
        printf("Quantos alunos deseja lancar? ");
        scanf("%d", &numAlunos);
        for (int i = 0; i < numAlunos; i++)
        {
            printf("Digite a matricula do aluno %d: ", i + 1);
            scanf("%s", matricula);

            printf("Digite o nome do aluno %d: ", i + 1);
            scanf("%s", nome);
            printf("Digite a nota do aluno (maximo de 0 a 10)%d: ", i + 1);
            scanf("%lf %lf %lf %lf", &nota1, &nota2, &nota3, &nota4);
            soma = nota1 + nota2 + nota3 + nota4;
            media = soma / 4;
            if(media >= 7 || media < 10){
                printf("Aluno: %s, Nota: %.2lf - Aprovado!\n", nome, media);
            }
            else if(media >= 0 || media < 6){
                printf("Aluno: %s, Nota: %.2lf - Recuperacao!\n", nome, media);
            }
            else {
                printf("Nota invalida!\n");    
            }
            printf("Matricula: %s ,Aluno: %s, Nota: %.2lf %.2lf %.2lf %.2lf, media: %.2lf  \n", matricula, nome, nota1, nota2, nota3, nota4, media);
           

        }
        break;
    }
    case 2:
        printf("Saindo do programa...\n");
        break;
    default:
        printf("Opcao invalida!\n");
    }

    system("pause");
    return 0;
}
