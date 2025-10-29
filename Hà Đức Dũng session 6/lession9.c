#include<stdio.h>
#include<math.h>
int main (){
    int a,b,c,choise;
    while (choise !=6){
        printf ("1. nhap 3 nguyen \n");
        printf ("2. tinh tong \n");
        printf ("3. tinh trung binh cong  3 so\n");
        printf ("4. tim so nho nhat \n");
        printf ("5. tim so lon nhat \n");
        printf ("6. thoat \n");
        printf ("nhap lua chon cua ban: ");
        scanf ("%d",&choise);
        if (choise !=1 && a==0 && b==0 && c==0){
            printf ("vui lòng nhap 3 so nguyen truoc \n");
        }else{
        switch (choise){
                case 1 :{
                    printf ("enter a, b, c: ");
                    scanf ("%d%d%d",&a,&b,&c);
                    printf ("da nhap thanh cong");
                    break;
                }
                case 2 :{
                    printf ("tong 3 so la: %d\n",a+b+c);
                    break;
                }
                case 3 :{
                    printf ("trung binh cong 3 so la: %.2f\n",(a+b+c)/3.0);
                    break;
                }
                case 4 :{
                    int min =a < b && a < c ? a : (b < c ? b : c);
                    printf ("so nho nhat la: %d\n",min);
                    break;
            }   case 5 :{
                    int max =a > b && a > c ? a : (b > c ? b : c);
                    printf ("so lon nhat la: %d\n",max);
                    break;
                }
                case 6 :{
                    printf ("thoat chuong trinh");
                    break;
                }
                default:{
                    printf ("lua chon khong hop le, vui long chon lai\n");
                }
            }
        }
    }
    return 0;
}