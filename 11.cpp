#include <stdio.h>
int main() {
    char s[100];
    int v=0,c=0,i;
    scanf("%[^\n]",s);
    for(i=0;s[i]!='\0';i++) {
        if((s[i]>='A'&&s[i]<='Z')||(s[i]>='a'&&s[i]<='z')) {
            char ch=s[i];
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
               ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') v++;
            else c++;
        }
    }
    printf("vowels=%d consonants=%d",v,c);
}

