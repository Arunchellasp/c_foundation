/* date = January 19th 2026 2:59 pm */

#ifndef STRUCT_SELF_REFERENTIAL_H
#define STRUCT_SELF_REFERENTIAL_H

typedef struct Node Node;
struct Node
{
    int i;
    char c;
    Node *ptr;
};


void 
struct_self_referential()
{
    Node var1;
    Node var2;
    
    var1.i = 55;
    var1.c = 'c';
    var1.ptr = NULL;
    
    var2.i = 56;
    var2.c = 'a';
    var2.ptr = NULL;
    
    var1.ptr = &var2;
    
    printf("struct_self_referential\n\n\n");
    printf("%d %c \n\n", var1.ptr->i, var1.ptr->c);
    
}


#endif //STRUCT_SELF_REFERENTIAL_H
