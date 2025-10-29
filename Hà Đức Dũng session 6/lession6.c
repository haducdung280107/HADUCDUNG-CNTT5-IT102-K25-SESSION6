#include<stdio.h>
#include<math.h>
int main (){
int a,b,choise ;
while (choise !=5){
    printf ("1. tong 2 so \n");
    printf ("2. hieu 2 so \n");
    printf ("3. tich 2 so \n");
    printf ("4. thuong 2 so \n");
    printf ("5. thoat \n");
    printf ("nhap lua chon cua ban: ");
    scanf ("%d",&choise);
    if (choise !=5){
        printf ("nhap a: ");
        scanf ("%d",&a);
        printf ("nhap b: ");
        scanf ("%d",&b);    
}if (choise !=1 && a==0 && b==0){
            printf ("vui lòng nhap 3 so nguyen truoc \n");
        }else{
        switch (choise){
                case 1 :{
                    printf ("tong 2 so la: %d\n",a+b);
                    break;
                }
                case 2 :{
                    printf ("hieu 2 so la: %d\n",a-b);
                    break;
                }
                case 3 :{
                    printf (" tich 2 so la: %.2f\n",a*b);
                    break;
                }
                case 4 :{
                    printf (" thuong 2 so la: %d\n",a%b);
                    break;
                }
                case 5 :{
                    printf ("thoat chuong trinh\n");
                    break;
                }
                default:{
                    printf ("lua chon khong hop le\n");
                }
        }
    }
}
    return 0;
}