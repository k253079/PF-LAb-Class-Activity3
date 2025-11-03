#include <stdio.h>
int main() {
    int p[10],f[10],x,i,pi=0,fi=0;
    while(1){
        scanf("%d",&x);
        if(x==-1) break;
        if(x>=5&&x<=10) p[pi++]=x;
        else if(x>=0&&x<5) f[fi++]=x;
    }
    float sp=0,sf=0;
    for(i=0;i<pi;i++) sp+=p[i];
    for(i=0;i<fi;i++) sf+=f[i];
    printf("passed: ");
    for(i=0;i<pi;i++) printf("%d ",p[i]);
    printf("\navg pass=%.2f\n",pi?sp/pi:0);
    printf("failed: ");
    for(i=0;i<fi;i++) printf("%d ",f[i]);
    printf("\navg fail=%.2f\n",fi?sf/fi:0);
}

