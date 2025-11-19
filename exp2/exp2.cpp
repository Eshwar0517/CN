#include<stdio.h>
#include<string.h>
int main()
{
int i,j,divlen,datalen;
char data[100],div[30],temp[30],quot[100],rem[30],div1[30];
printf("enter data:");
gets(data);
printf("enter divisor:");
gets(div);
divlen=strlen(div);
datalen=strlen(data);
strcpy(div1,div);
for(i=0;i<divlen-1;i++)
{
data[datalen+i]='0';
}
for(i=0;i<divlen;i++)
   temp[i]=data[i];
   
for(i=0;i<datalen;i++)
{
quot[i]=temp[0];
if(quot[i]=='0')
{
  for(j=0;j<divlen;j++)
    div[j]='0';
}
else
{
  for(j=0;j<divlen;j++)
    div[j]=div1[j];
}
for(j=divlen-1;j>0;j--)
{
   if(temp[j]==div[j])
     rem[j-1]='0';
   else
      rem[j-1]='1';
}
rem[divlen-1]=data[i+divlen];
strcpy(temp,rem);
}
strcpy(rem,temp);
printf("\nquotient is:");

for(i=0;i<datalen;i++)
    printf("%c",quot[i]);
printf("\nremainder is:");
for(i=0;i<divlen-1;i++)
    printf("%c",rem[i]);
printf("\nfinal data is:");
for(i=0;i<datalen;i++)
    printf("%c",data[i]);
for(i=0;i<divlen-1;i++)
    printf("%c",rem[i]);
}

