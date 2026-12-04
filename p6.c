/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>
#include<string.h>

void main()
{
    char str[10][50],temp[50];
    int n,i,j;

    printf("Enter number of strings: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter string: ");
        scanf("%s",str[i]);
    }

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(strcmp(str[i],str[j])>0)
            {
                strcpy(temp,str[i]);
                strcpy(str[i],str[j]);
                strcpy(str[j],temp);
            }
        }
    }

    printf("Strings in ascending order:\n");

    for(i=0;i<n;i++)
    {
        printf("%s\n",str[i]);
    }
}
