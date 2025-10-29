#include<stdio.h>
#include<math.h>
int main (){
int N , tong =0;
printf ("enter N :");
scanf ("%d",&N);
if (N<=0){
    printf ("N phai la so nguyen duong \n");
}
for (int i =1;i<N;i++){
    tong+=i;
}printf ("tong=%d",tong);
    return 0;
    
}