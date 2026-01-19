/* date = January 19th 2026 2:24 pm */

#ifndef STRUCT_OF_POINTER_RETURN_BY_FUNCTION_H
#define STRUCT_OF_POINTER_RETURN_BY_FUNCTION_H

Baby* baby_info_chenge_pointer(Baby *baby)
{
    strcpy(baby->name,"roger");
    baby->age += 1;
    baby->weight += 1;
    return baby;
}


void
struct_of_pointer_return_by_function()
{
    
    Baby baby = {"beter",11,21.74};
    
    printf("Mathod_7: struct_pointer_return_by_function \n\n\n");
    printf("Baby_original_info\n\n");
    
    print_3(&baby);
    Baby *baby_swap = baby_info_chenge_pointer(&baby);
    
    printf("Baby_modified_info\n\n");
    print_3(baby_swap);
    
}

#endif //STRUCT_OF_POINTER_RETURN_BY_FUNCTION_H
