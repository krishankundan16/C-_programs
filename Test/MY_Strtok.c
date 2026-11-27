#include <stdio.h>
char *my_strtok(char *str,char delim)
{
	static char *ptr;
	if(str!=NULL)
		ptr=str;
	if(ptr==NULL)
		return NULL;
	while(*ptr==delim)
		ptr++;
	if(*ptr=='\0')
		return NULL;
	char *start=ptr;
	while(*ptr!='\0')
	{
		if(*ptr==delim)
		{
			*ptr='\0';
			ptr++;
			return start;
		}
		ptr++;
	}
	ptr=NULL;
	return start;
}
int main()
{
	char str[100];
	char delim;
	printf("Enter the string :\n");
	fgets(str,sizeof(str),stdin);
	char *p=str;
	while(*p)
	{
		if(*p=='\n')
			*p='\0';
		*p++;
	}
	printf("Enter the delim:\n");
	scanf(" %c",&delim);
	char *ptr= my_strtok(str,',');
	while(ptr!=NULL)
	{
		printf("%s\n",ptr);
		ptr=my_strtok(NULL,'\n');
	}
	return 0;
}
