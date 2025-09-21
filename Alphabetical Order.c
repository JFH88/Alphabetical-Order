#include <stdio.h>
#include <math.h>

int main()
{
	int x,y,k,atas,bawah;
	scanf("%d %d %d", &x, &y, &k);
	atas = abs(k-x);
	bawah = abs(y-k);
	if(atas == bawah)
	{
		printf("%d\n",atas);
	}
	else
	{
		printf("-1\n");
	}
	
	return 0;
}
