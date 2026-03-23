/*
Name : S.Hassan sai
Date :
Description :
Sample Input :
Sample Output :
*/
 
#include<stdio.h>
#include "header.h"
//slist *head = NULL;

int main(int argc, char *argv[])
{
    int count = 1;
    int option;
    char word[100];
    char file[50];
    slist *head = NULL;
    hash_t arr[27];
    slist *file_name = NULL;
    for(int i=0;i<=26;i++)
    {
        arr[i].index=i;
        arr[i].link = NULL;
    }
    
    if(read_and_validate(argc, argv, &head) == SUCCESS)
    {
        printf("Info : read and validate success \n");
        
        print_list(head);
        
    }
    else
    {
        printf("Info : read and validate failed\n");
    }
    printf(" 1.Create database\n 2.Display database\n 3.Search database\n 4.Save database\n 5.Update database\n 6.Exit\n Enter the option : ");
    while(1)
    {
        scanf("%d",&option);
        switch(option)
        {
            case 1:
                if(create_data_base(arr, &head) == SUCCESS)
                {
                    count = 2;
                    printf("Info : Database is created successfully\n");
                }
                else
                {
                    printf("Info : database is not created\n");
                }
                break;
             case 2:
                display_data(arr);
                break;
             case 3:
                
                printf("Enter the word to search: ");
                scanf("%s", word);
                
                if(search_data(arr,word) == FAILURE)
                {
                    printf("Info : word is not found it data base\n");

                }
                else
                {
                    printf("Info : word is found\n");
                }
                break;
             case 4:
                
                printf("Enter the file name: ");
                scanf("%s",file);
                if(save_database(arr, file) == SUCCESS)
                {
                    printf("Info : Data is saved successfully\n");
                }
                else
                {
                    printf("Info : Data is not saved\n");
                }
                
                
                break;
             case 5:
                if(count == 1){
                printf("Enter the file: ");
                scanf("%s",file);
                if(update_database(arr, file) == SUCCESS)
                {
                    printf("Info : updated successfully\n");
                }
                else
                {
                    printf("Info : updated failed\n");
                }
                }
                else
                {
                    printf("Error : Data base is created updating is not possible\n");
                }
                break;


            case 6:
                return SUCCESS;
            default: printf("Enter proper choice !!\n");
                     break;


        }
        printf("Enter the option: ");
    }
}

