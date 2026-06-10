#include <stdio.h>
#include <string.h>
int main()
{
    char *secret = "MMNNQ";
    char *pass;
    printf("%s\n", "Passwort eingeben(5 Capital Letters)");
    scanf("%s", pass);
    int x;
    for (int i=0; i<=4;i++){
        x = i*2;
        pass[i]= pass[i] - x;
        
    }
    if(strcmp(secret,pass)==0){
        printf("%s", "Richtiges Passwort wuhu!");
    }
    else{
        printf("%s", "Falsches Passwort womp womp");
    }
    return 0;
}