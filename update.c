/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
#include<stdio.h>
#include "header.h"
int update_database(hash_t *arr, char *file_name)
{
    if(strcmp(strstr(file_name, "."), ".txt") == 0)    //check the file is txt or not
    {
        FILE *fptr = fopen(file_name, "r");
        if(fptr != NULL)
        {
            char str[50];
            while(fscanf(fptr,"%s",str) != EOF)        //fetch elements from the file
            {
                int index = atoi(strtok(&str[1],";"));     
                //printf("index is %d\n",index);
                main_n *mnew = malloc(sizeof(main_n));
                if(mnew == NULL)
                {
                    printf("Error : memory alloction failed\n");
                    return FAILURE;
                }

                else
                {
                    strcpy(mnew->word, strtok(NULL, ";"));
                    mnew->file_count = atoi(strtok(NULL, ";"));
                    mnew->main_link = NULL;
                    mnew->sub_link = NULL;
                }
                    for(int i=0;i<mnew->file_count;i++)
                    {
                        sub_n *new_sub = malloc(sizeof(sub_n));
                        if(new_sub == NULL)
                        {
                            printf("Error : memory failed\n");
                            return FAILURE;
                        }
                        else
                        {
                            strcpy(new_sub->filename, strtok(NULL, ";"));
                            new_sub->word_count = atoi(strtok(NULL, ";"));
                            new_sub->sublink = NULL;
                            if(mnew->sub_link == NULL)
                            {
                                mnew->sub_link = new_sub;
                            }
                            else
                            {
                                sub_n *temp_sub = mnew->sub_link;
                                while(temp_sub->sublink != NULL)
                                {
                                    temp_sub = temp_sub->sublink;
                                }
                                temp_sub->sublink = new_sub;
                            }
                        }
                        
                    }
                
                if(arr[index].link != NULL)
                {
                    main_n *mtemp = arr[index].link;
                    while(mtemp->main_link != NULL)
                    {
                        printf("hi\n");
                        
                        mtemp = mtemp->main_link;
                        printf("hello\n");
                        printf("%p\n",(void *)mtemp);
                    }
                    mtemp->main_link = mnew;
                    
                }
                else
                {
                    arr[index].link = mnew;
                }
                
            }
        }
        fclose(fptr);
    }
    else
    {
        printf("Error : the file is not a txt file\n");
        return FAILURE;
    }
}
       
