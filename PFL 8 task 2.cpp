#include<stdio.h>
int main(){
int N;
printf("Enter a number for table:\n");
scanf("%d",&N);
for(int i=1;i<=10;i++){
printf("The table is : %d\n",i*N);
}

return 0;
}

