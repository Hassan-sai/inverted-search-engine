/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
//#include<stdio.h>
#include "header.h"
void print_list(slist *head)
{
    if(head == NULL)
    {
        printf("head is empty\n");
    }
    else
    {
        while(head)
        {
            printf("%s-> ",head->file_name);
            head = head->link;
        }
        printf("NULL\n");
    }
}


