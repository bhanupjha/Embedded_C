#include<stdio.h>
char*  mystrstr(char* str, char *sstr);

int main()
{
	char str[50];
	char sstr[50];
	char *p, *q;
	printf("Enter the string: \n");
	fgets(str, sizeof(str), stdin);
	p = str;
	while(*p)
	{
		if(*p == '\n')
		{
			*p = '\0';
			break;
		}
		p++;
	}
	printf("Enter the substr: \n");
	fgets(sstr, sizeof(sstr), stdin);
	q=sstr;
	while(*q)
        {
                if(*q == '\n')
                {
                        *q = '\0';
			break;
                }
                q++;
        }
	char* z = mystrstr(str, sstr);
	if(z!=NULL)
	{
		printf("Sub string found");
	}
	else
	{
		printf("Sub string not found");
	}

}

char* mystrstr(char* str, char *sstr)
{
	int i=0, j;
	if(sstr[0]=='\0')
        {
                return str;
        }
	while(str[i]!='\0')
	{
		j=0;
		while(sstr[j]!='\0' && str[i+j]==sstr[j])
		{
			j++;
		}
		if(sstr[j]=='\0')
		{
			return &str[i];
		}
		i++;
	}
	return NULL;
}







