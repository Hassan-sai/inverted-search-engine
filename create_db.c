/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
#include<stdio.h>
#include "header.h"
#include<stdlib.h>

// create data base 
int create_data_base(hash_t *arr, slist **head)
{
  
    slist *temp = *head;
    
    while(temp != NULL)
    {   
        FILE *fptr = fopen(temp->file_name, "r");   //open the file
        if(fptr == NULL)
        {
            printf("Error : unable to open the %s file\n", temp->file_name);
        }
        else
        {
            
            char word[27];
            while (fscanf(fptr, "%s", word) != EOF)  //fetch the words from file
            {
                //printf("%s\n", word);
                int ind = toupper(word[0])%65;        //find the index
                if(ind < 0 || ind > 25)
                {
                    ind = 26;
                }
                
                if(arr[ind].link == NULL)            // if index link is null
                {
                    //printf("hash table link is null\n");
                    main_n *main_node = malloc(sizeof(main_n));
                    sub_n *sub_node = malloc(sizeof(sub_n));
                    if(create_main_node(main_node, word) == FAILURE)
                    {
                        printf("warning : memory allocation failed\n");
                        return FAILURE;
                    }
                    if(create_sub_node(sub_node, temp->file_name)== FAILURE)
                    {
                        printf("warning memory allocation of sub node failed\n");
                        return FAILURE;
                    }
                    main_node->sub_link = sub_node;
                    arr[ind].link = main_node;

                    
                }
                else
                {
                    main_n *main_node = arr[ind].link;
                    if(process_data(main_node, temp->file_name, word) == FAILURE)
                    {
                        printf("Error : process failed\n");
                        return FAILURE;
                    }
                }
            }
        }
        fclose(fptr);
        temp = temp->link;
    }
    return SUCCESS;
}

int process_data(main_n *temp, char *file_name, char *word)
{
    while(temp != NULL)
    {
        //if words are check file names 
        if(strcmp(temp->word, word) == 0)
        {
            sub_n *cur = temp->sub_link;
            sub_n *prev = NULL;
            while(cur != NULL)
            {
                if(strcmp(cur->filename, file_name)==0)
                {
                    //files are same increment count
                    (cur->word_count)++;
                    return SUCCESS;
                }
                else
                {
                    if(cur->sublink == NULL)
                    {
                        sub_n *new = malloc(sizeof(sub_n));
                        if(create_sub_node(new, file_name) == FAILURE)
                        {
                            printf("failed\n");
                        }
                        (temp->file_count)++;
                        cur->sublink = new;
                        return SUCCESS;
                    }

                }
                prev = cur;
                cur = cur->sublink;
            }
        }
        else
        {
            if(temp->main_link == NULL)
            {
                main_n *main_node = malloc(sizeof(main_n));
                sub_n *sub_node = malloc(sizeof(sub_n));
                if(create_main_node(main_node, word) == FAILURE)
                {
                    printf("warning: memory allocation failed for mian node\n");
                }
                if(create_sub_node(sub_node, file_name)==FAILURE)
                {
                    printf("warning: memory allocation failed for sub node\n");
                }
                main_node->sub_link = sub_node;
                temp->main_link = main_node;
                return SUCCESS;
            }
        }
        temp = temp->main_link;
    }
    return FAILURE;
}


//main node 
int create_main_node(main_n *new, char *word)
{
    if(new == NULL)
    {
        return FAILURE;
    }
    else
    {
        new->file_count = 1;
        strcpy(new->word,word);
        new->main_link = NULL;
        return SUCCESS;

    }
}

//sub node
int create_sub_node(sub_n *new, char *file_name)
{
    if(new == NULL)
    {
        return FAILURE;
    }
    else
    {
        new->word_count =1;
        strcpy(new->filename, file_name);
        new->sublink = NULL;
        return SUCCESS;

    }
}
