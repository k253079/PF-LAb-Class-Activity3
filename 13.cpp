#include <stdio.h>
int main() {
    char s[100];
    scanf("%[^A-Za-z]",s);
    printf("%s",s);
}

