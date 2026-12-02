#include <stdio.h>
#include <string.h>

int main()
{
    char str1[200], str2[100], copy[100], rev[100];

    printf("Enter first string: ");
    scanf("%[^\n]", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\nLength = %d", (int)strlen(str1));

    strcpy(copy, str1);
    printf("\nCopied string = %s", copy);

    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    if (strcmp(copy, str2) == 0)
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");

    strcpy(rev, copy);
    strrev(rev);
    printf("\nReversed string = %s", rev);

    return 0;
}