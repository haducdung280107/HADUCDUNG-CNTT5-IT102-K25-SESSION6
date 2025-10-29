#include<stdio.h>
#include<math.h>
int main (){
int a ,b,ucln, bcnn;
printf ("nhap a: ");
scanf ("%d",&a);
printf ("nhap b: ");
scanf ("%d",&b);
if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    int x = a, y = b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    ucln = a;
    bcnn = (x * y) / ucln;
    printf("Uoc chung nho nhat (UCLN) cua %d va %d la: %d\n", a, b, x);
    return 0;
}