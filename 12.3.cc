#include<cstdio>
using namespace std;
int main(){
    int a,b;
    double c;
    scanf("%d%d",&a,&b);
    c=b*100.0/a;
    printf("%.3lf%%",c);
    return 0;
}