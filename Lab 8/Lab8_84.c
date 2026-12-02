#include<stdio.h>
#include<string.h>

int main()
{
    char str[100],rev[100];
    int flag=1;
    printf("Enter The String: ");
    scanf("%[^\n]",str);

    strcpy(rev,str);
    strrev(rev);
    
    for(int i=0;str[i]!='\0';i++){
        if(str[i]!=rev[i]){
            flag=0;
        }
    }

    if(flag==1){
        printf("String is palindrome");
    }
    else{
        printf("String is not Palindrome");
    }
    return 0;
}