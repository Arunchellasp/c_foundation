/* date = January 19th 2026 2:22 pm */

#ifndef STRUCT_MEMBER_RETURN_BY_FUNCTION_H
#define STRUCT_MEMBER_RETURN_BY_FUNCTION_H


char* chenge_name(Baby *baby)
{
    char name[50] = "jan";
    strcpy(baby->name, name);
    return baby->name;
}

int add_age_one_year(Baby *baby)
{
    return baby->age++;
}

float add_weight_one_kg(Baby *baby)
{
    return baby->weight++;
}

void
struct_member_return_by_function()
{
    Baby baby = {"rayen", 6, 6.6f};
    
    printf("Mathod_5: struct_member_return_by_function \n\n\n");
    printf("Baby_original_info\n\n");
    
    print_3(&baby);
    chenge_name(&baby);
    add_age_one_year(&baby);
    add_weight_one_kg(&baby);
    
    printf("Baby_modified_info\n\n");
    print_3(&baby);
    
}
#endif //STRUCT_MEMBER_RETURN_BY_FUNCTION_H
