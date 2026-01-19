/* date = January 19th 2026 2:24 pm */

#ifndef STRUCT_VERIABLE_RETURN_BY_FUNCTION_H
#define STRUCT_VERIABLE_RETURN_BY_FUNCTION_H

Baby baby_info_chenge_veriable(Baby baby)
{
    strcpy(baby.name,"morgon");
    baby.age += 1;
    baby.weight += 1;
    return baby;
}

void
struct_veriable_return_by_function()
{
    Baby baby = {"jack",9,6.77};
    
    printf("Mathod_6: struct_veriable_return_by_function \n\n\n");
    printf("Baby_original_info\n\n");
    
    print_2(baby);
    Baby baby_swap = baby_info_chenge_veriable(baby);
    
    printf("Baby_modified_info\n\n");
    print_2(baby_swap);
    
}


#endif //STRUCT_VERIABLE_RETURN_BY_FUNCTION_H
