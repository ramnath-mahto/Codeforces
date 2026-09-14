#include <iostream>
using namespace std;


int main(){
    int test;
    cin >> test;
    while(test--){
        int p;
        int q;
        cin >> p>>q;
        int sum = p+2*q;

        int x=0,y = -1;
        for (x = 1;x<sum;x++){
            int a = 2*x +1;
            int b = sum - x;

            if (b%a == 0){
                y = b/a;
                break;
            }
        }
        if (y == -1) printf("-1\n");
        else printf("%d %d\n",x,y);

    }
}


// #include<stdio.h>
// int main(){
//      int t,p,q,m=1,sum=0;
//      scanf("%d",&t);
//      while(t-->0){m=0;sum=0;i=0;
//         scanf("%d %d",&p,&q);
//         int a = 4;
//          sum = q*2+p;
//        while(a<sum)
//        {
//             if(a<sum)
//             {
//             if(i==1)
//             a+=3;
//             else
//            { a+=5;m++;}
//         }
//         else if(a==sum)
//         {printf("1 %d\n",m);break;}
//         i++;
//         }
//      }
// }