// rotate array left

#include <stdio.h>
void rotate(int *p, int n, int left);

int main()
{
	int arr[5], left;
	printf("Enter the elements:\n");
	for(int i=0; i<5; i++)
	{
		scanf("%d", &arr[i]);
	}
	printf("Enter the time to rotate left:\n");
	scanf("%d", &left);
	printf("Elements:\n");
	for(int i=0; i<5; i++)
        {
                printf("%d ", arr[i]);
        }
	printf("\n");
	rotate(arr, 5, left);
}

void rotate(int *p, int  n, int left)
{
	int temp;
	for(int i=0; i<left; i++)
	{
		temp=p[0];
		for(int i=1; i<n; i++)
		{
			p[i-1]=p[i];
		}
		p[n-1]=temp;
	}
	printf("Rotated Elements: \n");
	for(int i=0; i<n; i++)
	{
		printf("%d ", p[i]);
	}
}
