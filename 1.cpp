
#include <stdio.h>
int main() {
    int a[3][3], t[3][3], i, j;
    float det;
    printf("enter 3x3 matrix:\n");
    for(i=0;i<3;i++) for(j=0;j<3;j++) scanf("%d",&a[i][j]);
    printf("matrix:\n");
    for(i=0;i<3;i++){ for(j=0;j<3;j++) printf("%d ",a[i][j]); printf("\n"); }

    for(i=0;i<3;i++) for(j=0;j<3;j++) t[j][i]=a[i][j];
    printf("transpose:\n");
    for(i=0;i<3;i++){ for(j=0;j<3;j++) printf("%d ",t[i][j]); printf("\n"); }

    det=a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
       -a[0][1]*(a[1][0]*a[2][2]-a[2][0]*a[1][2])
       +a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    printf("determinant: %.2f\n",det);

    int c[3][3];
    c[0][0]=(a[1][1]*a[2][2]-a[1][2]*a[2][1]);
    c[0][1]=-(a[1][0]*a[2][2]-a[2][0]*a[1][2]);
    c[0][2]=(a[1][0]*a[2][1]-a[2][0]*a[1][1]);
    c[1][0]=-(a[0][1]*a[2][2]-a[0][2]*a[2][1]);
    c[1][1]=(a[0][0]*a[2][2]-a[0][2]*a[2][0]);
    c[1][2]=-(a[0][0]*a[2][1]-a[0][1]*a[2][0]);
    c[2][0]=(a[0][1]*a[1][2]-a[0][2]*a[1][1]);
    c[2][1]=-(a[0][0]*a[1][2]-a[1][0]*a[0][2]);
    c[2][2]=(a[0][0]*a[1][1]-a[1][0]*a[0][1]);

    printf("cofactor:\n");
    for(i=0;i<3;i++){ for(j=0;j<3;j++) printf("%d ",c[i][j]); printf("\n"); }

    int adj[3][3];
    for(i=0;i<3;i++) for(j=0;j<3;j++) adj[i][j]=c[j][i];
    printf("adjoint:\n");
    for(i=0;i<3;i++){ for(j=0;j<3;j++) printf("%d ",adj[i][j]); printf("\n"); }

    if(det!=0){
        printf("inverse:\n");
        for(i=0;i<3;i++){ for(j=0;j<3;j++) printf("%.2f ",adj[i][j]/det); printf("\n"); }
    } else printf("inverse not possible\n");
}

