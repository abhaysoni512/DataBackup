#include <stdio.h>

int H[256];

int main(){
    char a[] = "finding";
    for(int i=0; a[i]!='\0'; i++){
       H[(unsigned char)a[i]]++;
    }

    int i = 0;
    while(a[i]!='\0'){
       
        if( H[(unsigned char)a[i]]>1){
            printf("%c repeated %d times\n",a[i],H[(unsigned char)a[i]]);
            a[i] = '\0';
        }
        i++;

    }
    printf("\n");
}