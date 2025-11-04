#include <stdio.h>
int lmax[500005],rmax[500005];
int h[500005];
int min(int a,int b)
{
	if(a>b){
		return b;
	}
	else 
		return a;
}
int main()
{
	int n;
	long long water=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&h[i]);
		if(h[i]>lmax[i-1]){
            lmax[i]=h[i];
		}
		else 
			lmax[i]=lmax[i-1];
	}
	for(int i=n;i>=1;i--){
		if(h[i]>=rmax[i+1]){
			rmax[i]=h[i];
		}
		else 
			rmax[i]=rmax[i+1];
	}
	for(int i=1;i<=n;i++){
		water += (min(lmax[i],rmax[i])>h[i]) ? (min(lmax[i],rmax[i])-h[i]) : 0 ; 
	}
	printf("%lld",water);
	return 0;
}

