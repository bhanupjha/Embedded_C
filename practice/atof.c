// atof
#include <stdio.h>
double atof(char*);
int main()
{
	char str[10]; double result;
	printf("Enter the string:\n");
	fgets(str, sizeof(str), stdin);
	char *p=str;
	while(*p)
	{
		if(*p=='\n')
		{
			*p='\0';
			break;
		}
		p++;
	}
	result = atof(str);
	printf("%f", result);
}

double atof(char* str)
{
	double result=0, divisor = 10.0, decimal=0;
	if(*str=='-')
	{
		printf("-");
		str++;
	}
	while(*str)
	{
		if(*str=='.')
		{
			decimal=1;
			str++;
		}
		if(decimal==0)
		{
			result=(result*10+(*str-'0'));
		}
		else
		{
			result=(result+((*str-'0')/divisor));
			divisor=divisor*10;
		}
		str++;
	}
	return result;
}
