#include<stdio.h>

int main(){

int t,sum,i,x,n;
scanf("%d", &t);

if(1<=t && t<=100){
for(i=0;i<t;i++){
        sum=0;
    scanf("%d%d", &x,&n);
if( 1 <= x && n<=10){
        if(n%2==0){
            sum=0;
        }
     else if(n%2!=0){
         sum=x;
     }
     printf("%d\n", sum);
}
}
}


return 0;

}
