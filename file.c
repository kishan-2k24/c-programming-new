#include<stdio.h>
int main()
{
	FILE *file=fopen("ACPIT.txt","w");
	if(file==NULL)
	{
	printf("error opening file\n");
	return 1;	
	}
	fprintf(file,"This is apend mode\n");
	fprintf(file,"This is a text file\n");
	fprintf(file,"It contain some text.\n");
	fclose(file);
	file=fopen("ACPIT.txt","r");
	if(file==NULL)
	{
		printf("error");
		return 1;
	}
	char buffer[100];
	printf("Reading from file\n");
	while(fgets(buffer,sizeof(buffer),file))
	{
		printf("%s",buffer);
	}
	fclose(file);
	return 0;
}