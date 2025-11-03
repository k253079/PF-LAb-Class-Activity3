#include <stdio.h>
int main() {
    int a[10],x,i,c=0;
    for(i=0;i<10;i++) scanf("%d",&a[i]);
    scanf("%d",&x);
    for(i=0;i<10;i++) if(a[i]==x) c++;
    if(c) printf("%d occurs %d times\n",x,c);
    else printf("number not found\n");
}
