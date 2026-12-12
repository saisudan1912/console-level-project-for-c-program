#include<stdio.h>

void add(){
    printf("Add function without parameters");
    
}
void add(int a,int b){
    printf("%d",a+b);
}
void add(int a, int b,int c){
    printf("%d",a+b+c);
    
}
void add(float a ,float b){
    printf("%f %d",a+b,a+b);
    
}
void add(int a, float b){
    printf("%d %f",a+b,a+b);
    
}
void add(float a,int b){
    printf("%f %d",a+b);
    
}
int main(){
    int a,b,c;
    int d,e;
    scanf("%d%d%d%f%f",&a,&b&,&c,&d,&e);
    add();
    add(a,b);
    add(a,b,c);
    add(2.0f,4.0f);
    add(a,d);
    add(e,c)
    
}