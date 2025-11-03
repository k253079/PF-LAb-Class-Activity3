#include <stdio.h>
int main() {
    int a[3][3][3],i,j,k,same;
    for(i=0;i<3;i++) for(j=0;j<3;j++) for(k=0;k<3;k++) scanf("%d",&a[i][j][k]);
    for(i=0;i<3;i++) {
        for(j=i+1;j<3;j++) {
            same=1;
            for(k=0;k<3;k++)
                for(int m=0;m<3;m++)
                    if(a[i][k][m]!=a[j][k][m]) same=0;
            if(same) printf("layer %d and %d are same\n",i+1,j+1);
            else printf("layer %d and %d are different\n",i+1,j+1);
        }
    }
}

