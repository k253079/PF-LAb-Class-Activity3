#include <stdio.h>
int main() {
    int n,m,i,j,a[5][5];
    printf("enter rows cols: ");
    scanf("%d%d",&n,&m);
    for(i=0;i<n;i++) for(j=0;j<m;j++) scanf("%d",&a[i][j]);

    if(n==m) printf("square matrix\n");
    else printf("rectangular matrix\n");

    int zero=1,iden=1,diag=1,scalar=1,upper=1,lower=1,sym=1,skew=1;
    for(i=0;i<n;i++) {
        for(j=0;j<m;j++) {
            if(a[i][j]!=0) zero=0;
            if(i==j && a[i][j]!=1) iden=0;
            if(i!=j && a[i][j]!=0) diag=0;
            if(i!=j && a[i][j]!=0) scalar=0;
            if(i>j && a[i][j]!=0) upper=0;
            if(i<j && a[i][j]!=0) lower=0;
            if(a[i][j]!=a[j][i]) sym=0;
            if(a[i][j]!=-a[j][i]) skew=0;
        }
    }

    if(zero) printf("zero matrix\n");
    if(iden) printf("identity matrix\n");
    if(diag) printf("diagonal matrix\n");
    if(scalar) printf("scalar matrix\n");
    if(upper) printf("upper triangular\n");
    if(lower) printf("lower triangular\n");
    if(sym) printf("symmetric\n");
    if(skew) printf("skew symmetric\n");
}

