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

/*check the arguments are passed and have the txt extension
  check for the  duplicate file names
  create a single linked list do the insertion last 
  */

int read_and_validate(int argc, char* argv[], slist **head) 
{
    //list *head = NULL;
    if (argc <= 1) 
    {
        printf("Info : Please pass the arguments\n");
    } 
    else 
    {
        for (int i = 1; i < argc; i++) 
        {
            //printf("processing file: %s \n", argv[i]);
            if (strcmp(strstr(argv[i], "."), ".txt") == 0) 
            {
                //printf("%s has .txt extension\n", argv[i]);
                FILE *fptr = fopen(argv[i], "r");
                if (fptr != NULL) 
                {
                    //printf("%s is in the directory\n", argv[i]);
                    fseek(fptr, 0, SEEK_END);
                    if (ftell(fptr) > 0) 
                    {
                        //printf("%s file consists data\n", argv[i]);
                        rewind(fptr);
                        fclose(fptr);
                        if (check_duplicate(*head, argv[i]) == SUCCESS) 
                        {
                            slist *new = malloc(sizeof(slist));
                            if (new == NULL)
                            {
                                //printf("memory allocation is failed\n");
                                return FAILURE;
                            }
                            else
                            {
                                new->file_name = argv[i];
                                new->link = NULL;
                            }
                            if (*head == NULL) 
                            {
                                *head = new;
                                //printf("first list of %s file is added to list\n", argv[i]);
                            }
                            else
                            {
                                slist *temp = *head;
                                while (temp->link != NULL)
                                {
                                    temp = temp->link;
                                }
                                temp->link = new;
                                //printf("%s file is added to the list\n", argv[i]);
                            }
                        }
                        else
                        {
                            printf("Error : Duplicate found : %s is a duplicate file\n", argv[i]);
                            return FAILURE;
                        }
                    }
                        
                    else 
                    {
                        printf("Error : File %s is empty\n", argv[i]);
                        return FAILURE;
                    }
                } 
                else 
                {
                    printf("Error : File %s missing in directory\n", argv[i]);
                    return FAILURE;
                }
            } 
            else 
            {
                printf("Error : The file %s is not a .txt file\n", argv[i]);
                return FAILURE;
            }
        }
    
    }
    //printf("%s \n",(*head)->file_name);
    //printf("head at the end of read and validate: %p\n",(void*)*head);
    return SUCCESS; // Return an integer value as needed
}

int check_duplicate(slist* head, char *filename)
{
    slist *temp = head;
    while(temp != NULL)
    {
        //printf("comparing: %s with %s \n", temp->file_name, filename);
        if(strcmp(temp->file_name, filename) == 0)
        {
            printf("Duplicate found\n");
            return FAILURE;
        }
        temp = temp->link;
    }
    return SUCCESS;
}




