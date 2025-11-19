#include<stdio.h>
#include<string.h>
int main()
{
	char data[100],frame[100];
	char flag[4]={'f','l','a','g'};
	int i,n,j;
	printf("enter input string:\n");
	gets(data);
	n=strlen(data);
	for(i=0;i<4;i++)
	frame[i]=flag[i];
	for(i=0,j=4;i<n;i++,j++)
	{
		if(data[i] == 'f' && data[i+1] == 'l' && data[i+2] == 'a' && data[i+3] == 'g')
		{
			frame[j]='e';
			j++;
			frame[j]='s';
			j++;
			frame[j]='c';
			j++;
			n=n+3;
		}
		else if(data[i]=='e'&&data[i+1]=='s'&&data[i+2]=='c')
		{
			frame[j]='e';
			j++;
			frame[j]='s';
			j++;
			frame[j]='c';
			j++;
			n=n+3;
		}
		frame[j]=data[i];
	}
	n=n+3;
	n++;
	for(i=0;i<4;i++,n++)
	frame[n]=flag[i];
	printf("string after stuffing is \n");
	puts(frame);
}
