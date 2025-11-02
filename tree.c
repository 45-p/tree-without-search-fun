#include <stdio.h>
#include <stdlib.h>
/*1 2 3
we make number two 2
is root
*/

//we will do function to print tree elemnts
void print_tree(node *tree){
    if(tree == NULL){
        return; // becasue the function it's type void not int!
    }
    printf("%i\n" , tree->number);
    
    
    //recrusion
    print_tree(tree->left); //1
    print_tree(tree->rigth); //3
}


typedef struct node{
    int number;
    struct node *left;
    struct node *rigth;
}node;
int main(){
    node *tree = NULL;
    node *n = malloc(sizeof(node));
    if(n == NULL){
        return 1;
    }
    n->number = 2;
    n->left = NULL;
    n->rigth = NULL;
    tree = n;

    n = malloc(sizeof(node));
    if(n == NULL){
        free(tree);
        return 1;
    }
    n->number = 1;
    n->left = NULL;
    n->rigth = NULL;
    tree->left = n;

    n = malloc(sizeof(node));
    if(n == NULL){
        free(tree->left);
        free(tree);
        return 1;
    }
    n->number = 3;
    n->left = NULL;
    n->rigth = NULL;
    tree->rigth = n;


    print_tree(tree); //2
    print_tree(tree->left); //1
    print_tree(tree->rigth); //3
}