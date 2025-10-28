


#include<stdio.h>


void multiplication(int x,int n){
for(int i = 1;i<=n;i++){
printf("Multiplication :%d X %d = %d\n",x,i,x*i);
}

}
void addition(int x,int n){
for(int i = 1;i<=n;i++){
    printf("Addition :%d + %d = %d\n",x,i,x+i);
}

}
void substruct(int x,int n){
for(int i = 1;i<=n;i++){
    printf("Substruct :%d - %d = %d\n",x,i,x-i);
}

}

void devision(float x,float n){
for(int i = 1;i<=n;i++){
    printf("Div :%d / %d = %d\n",x,i,x/i);
}


}

int main(){
int x,n;
printf("Enter table number\n");
scanf("%d",&x);
printf("How far will you go\n");
scanf("%d",&n);

multiplication(x,n);
addition(x,n);
substruct(x,n);
devision(x,n);

 }