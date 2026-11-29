#include<stdio.h>
int main(){
int w;
scanf("%d",&w);
if(w>=1 && w<=100){
    if(w%2==0 && w!=2){

        printf("Yes");

    }
    else{
        printf("No");
    }

}
else{
    return 0;
}
return 0;



}


