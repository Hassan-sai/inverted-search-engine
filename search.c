/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
#include<stdio.h>
#include "header.h"
int search_data(hash_t *arr, char *word)
{
    if(word == NULL)
    {
        printf("error: invalid input\n");
        return FAILURE;
    }
    int index = toupper(word[0])%65;    //find index
    if(index < 0 || index > 25)
    {
        index = 26;
    }
    main_n *temp = arr[index].link;
    if(temp == NULL)
    {
        printf("no entries found for word\n");
        return FAILURE;
    }
    
    printf("Index      Word        Filecount       Filename        Wordcount\n");
        
    while(temp != NULL)
    {
        if(strcmp(temp->word,word) == 0)
        {
            printf("[%d]        ", index);
            printf("%-10s    ",temp->word);
            printf("%-10d    ",temp->file_count);

            sub_n *temp_sub = temp->sub_link;
            while(temp_sub != NULL)
            {
                printf("%-12s    ",temp_sub->filename);
                printf("%-8d    ",temp_sub->word_count);
                temp_sub = temp_sub->sublink;
            }
            return SUCCESS;
        }
        temp = temp->main_link;
    }
    printf("NO entries found for word %s \n",word);
    return FAILURE;

}


