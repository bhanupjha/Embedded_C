// WAP to find armstrng no. or not

#include <stdio.h>

int count_digit(int n)
{
	int cnt=0;
	while(n)
	{
		n%10;
		cnt++;
		n=n/10;
	}
	return cnt;
}

int multi(int d, int c)
{
	int res=1;
	while(c)
	{
		res=res*d;
		c--;
	}
	return res;
}

int main()
{
	int num, cnt=0, temp, sum=0, digit, mul;
	printf("Enter the number: \n");
	scanf("%d", &num);

	cnt=count_digit(num);
	temp=num;

	while(temp)
	{
		digit=temp%10;
		mul=multi(digit, cnt);
		sum=sum+mul;
		temp=temp/10;
	}
	if(num==sum)
		printf("Number is armstrng:\n");
	else
		printf("Number is not armstrng\n");

}
