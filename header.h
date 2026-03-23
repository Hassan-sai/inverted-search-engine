
#ifndef INVERTED_H
#define INVERTED_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

#define SUCCESS 0
#define FAILURE -1
typedef struct slist
{
    char *file_name;
    struct slist *link;
}slist;

//extern slist *head;

typedef struct hashtable
{
    int index;
    struct mainnode *link;
}hash_t;

typedef struct mainnode
{
    int file_count;
    char word[20];
    struct subnode *sub_link;
    struct mainnode *main_link;
}main_n;

typedef struct subnode
{
    int word_count;
    char filename[20];
    struct subnode *sublink;
}sub_n;


int read_and_validate(int argc, char* argv[], slist **head);
int check_duplicate(slist* head, char* filename);
int create_data_base(hash_t *arr, slist **head);
void print_list(slist *head);
int create_main_node(main_n *new, char *word);
int create_sub_node(sub_n *new, char *file_name);
int process_data(main_n *temp, char *file_name, char *word);
int display_data(hash_t *arr);
int search_data(hash_t *arr, char *word);
int save_database(hash_t *arr, char *f_name);
int update_database(hash_t *arr, char *file_name);
#endif  
