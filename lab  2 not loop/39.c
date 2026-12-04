//39
#include<stdio.h>
int fac(int n){
    if(n==1) return 1;
    int fact;
	fact=n*fac(n-1);
    return fact;
}
int main(){
	int n; float sum=0;
	printf("type a positive number\nN=\t");
	scanf("%d",&n);
    for(int i=1;i<=n;i++){
		printf("(%d/%d!)",i,i);
		if(i!=n) printf("+");
		sum=sum+(float)i/(float)fac(i);
	}
	printf("=\n\n%f",sum);
	return 0;
}