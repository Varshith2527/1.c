#include <stdio.h>
void namaste();
void bonjour();

int main(){
    printf("Enter f for frech and i for namaste: ");
    char ch;
    scanf("%c",&ch);
    
    if(ch == 'f') {
        bonjour();
    }else{
        namaste();
    }
    return 0;
}

void namaste(){
    printf("namaste");
}
void bonjour(){
    printf("bonjour");
}
