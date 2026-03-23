/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
#include "header.h"
//print all the details 
int display_data(hash_t *arr)
{
    printf("Index   word      filecount         filename        wordcount\n");
    
    for(int i=0;i<=26;i++)
    {
        if(arr[i].link != NULL)
        {
            main_n *temp_main = arr[i].link;
            while(temp_main != NULL)
            {
                printf("[%d]      ",i);
                printf("%-10s    ",temp_main->word);
                printf("%-10d    ",temp_main->file_count);
                sub_n *temp_sub = temp_main->sub_link;
                while(temp_sub != NULL)
                {
                    printf("%-12s    ",temp_sub->filename);
                    printf("%-8d      ",temp_sub->word_count);
                    temp_sub = temp_sub->sublink;
                }
                printf("\n");
                temp_main = temp_main->main_link;
            }
        }
        
    }
}


