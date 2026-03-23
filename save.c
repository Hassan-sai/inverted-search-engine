/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
#include<stdio.h>
#include"header.h"
int save_database(hash_t *arr, char *f_name)
{
    if(f_name == NULL)
    {
        printf("Error : Invalid input\n");
        return FAILURE;
    }
    FILE *fptr = fopen(f_name, "w+");    //open the file and write mode
    if(fptr == NULL)
    {
        printf("unable to open the file\n");
        return FAILURE;

    }
    else
    {
        fseek(fptr, 0, SEEK_SET);
        for(int i=0;i<=26;i++)
        {
            if(arr[i].link != NULL)
            {
                main_n *temp = arr[i].link;
                while(temp != NULL)
                {
                    fprintf(fptr, "#%d;%s;%d;",i,temp->word,temp->file_count);
                    sub_n *temp_sub = temp->sub_link;
                    while(temp_sub != NULL)
                    {
                        fprintf(fptr,"%s;%d;",temp_sub->filename,temp_sub->word_count);
                        temp_sub = temp_sub->sublink;
                    }
                    fprintf(fptr,"#\n");
                    temp=temp->main_link;
                }
            }
        }
    }
    fclose(fptr);
    return SUCCESS;
}


