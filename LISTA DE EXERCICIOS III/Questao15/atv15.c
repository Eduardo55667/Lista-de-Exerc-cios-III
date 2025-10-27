#include <stdio.h>

int main (){
int matriz[5][5];
int i,j;

for ( i = 0; i < 5; i++)
{
    for ( j = 0; j < 5; j++)
    {
        if (i == 2 || j == 2)
        {
            matriz[i][j] = 1;
        }else
        {
            matriz [i][j] = 0;
        }  
    } 
}
printf("cruz formada por 1:\n");
for ( i = 0; i < 5; i++)
{
    for ( j = 0; j < 5; j++){
        printf("%d ",matriz[i][j]);
    }
printf("\n");
}


    return 0;
}