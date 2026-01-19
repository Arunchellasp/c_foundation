/* date = January 19th 2026 2:55 pm */

#ifndef STRUCT_ARRAY_RETURN_BY_FUNCTION_H
#define STRUCT_ARRAY_RETURN_BY_FUNCTION_H

Baby* baby_info_chenge_array(Baby *baby, int baby_count)
{
    
    for(int i = 0;i < baby_count;i++)
    {
        if (!i) strcpy(baby[0].name,"felcone");
        else strcpy(baby[1].name,"adem");
        
        baby[i].age += 1;
        baby[i].weight += 1;
        
    }
    
    return baby;
}


void
struct_array_return_by_function()
{
    Baby baby[2] = {{"chrish",13,33.74},{"stephen",43,32.74}};
    
    int baby_count = sizeof(baby) / sizeof(baby[0]);
    
    printf("Mathod_8: struct_array_return_by_function \n\n\n");
    printf("Baby_original_info\n\n");
    
    print_4(baby,baby_count);
    
    Baby *baby_swap = baby_info_chenge_array(baby,baby_count);
    
    printf("Baby_modified_info\n\n");
    print_4(baby_swap,baby_count);
}

#endif //STRUCT_ARRAY_RETURN_BY_FUNCTION_H
