#include<stdio.h>
 #include<string.h>
 int main()
{
    char str1[100],str2[100];
     printf("Enter first string:");
     scanf("%s",str1);
     printf("Enter second string:");
     scanf("%s",str2);

     printf("\nlength of first string %d",strlen(str1));
     printf("\nlength of second string %d",strlen(str2));

     if(strcmp(str1,str2)==0)
        printf("\nBoth string are equal");
     else
        printf("\nBoth string are Not equal");

     strcat(str1,str2);
     printf("\nconcatenated string:%s ",str1);
     return 0;
}
