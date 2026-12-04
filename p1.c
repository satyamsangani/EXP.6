/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    char a[100],b[100];
    int i,flag=0;

    printf("Enter first string: ");
    scanf("%s",a);

    printf("Enter second string: ");
    scanf("%s",b);

    for(i=0;a[i]!='\0'||b[i]!='\0';i++)
    {
        if(a[i]!=b[i])
        {
            flag=1;
            break;
        }
    }

    if(flag==0)
        printf("Given strings are same");
    else
        printf("Given strings are not same");
}
