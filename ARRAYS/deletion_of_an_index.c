

// array sample program to delete a number from an array

#include <stdio.h>
int main()
{
	int arr[10]= {1,2,3,4,6};
	int total=0,indxx=0,value =0;
	printf("enter the elements count for array max is 10\n");
	scanf("%d",&total);
	printf("enter the index  you want to delete\n");
	scanf("%d",&indxx);
	printf("\n");
	printf("current array\n");
	for(int i=0; i<= sizeof(arr)/sizeof(arr[0])-1; i++)
	{
		printf("%d\t",arr[i]);
	}

	printf("\n");
	printf("\n");
	if( total<10 && indxx<total)
	{
		for(int i=indxx; i <total; i++)
		{
			arr[i]=arr[i+1];
		}


		printf("updated array\n");
		for(int i=0; i<= sizeof(arr)/sizeof(arr[0])-1; i++)
		{
			printf("%d\t",arr[i]);
		}

	}
	else
	{
		if(total>10)
		{

			printf("\n");
			printf("\n");
			printf("\n");
			printf("\n");
			printf("the element count you entered is exceeded than its limit\n");
		}

		if(indxx>=total)
		{
			printf("\n");
			printf("\n");
			printf("\n");
			printf("\n");
			printf("this index is out of range");
		}

	}

}
