#include <stdio.h>
int main()
{


	int n,i,j,l,k=1;

	printf("Enter Number of Rows : ");
	scanf("%d",&n);

	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
			printf("%d ",j);

		printf("\n");
	}

	return 0;
}
