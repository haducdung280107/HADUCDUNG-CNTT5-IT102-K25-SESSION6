#include<stdio.h>
#include<math.h>
int main (){
int  n , reverseN =0;
printf ("enter n :");
scanf ("%d",&n);
while (n != 0){
    int tmp = n %10;
    reverseN = reverseN * 10 + tmp;
    n = n /10;
}
while(reverseN !=0){
    int tmp = reverseN %10;
    printf ("%d",tmp);
    reverseN = reverseN /10;
}
    return 0;
}