/* date = January 19th 2026 2:29 pm */

#ifndef STRUCT_ARRAY_AS_ARGUMENT_H
#define STRUCT_ARRAY_AS_ARGUMENT_H

void print_4(Baby *baby,int baby_count)
{
    
    
    
    for(int i = 0; i <  baby_count; i++)
    {
        printf("Mathod_4: structure of pointer as argument \n baby_name: %s \n baby_age: %d \n baby_weight: %.2f \n \n",baby[i].name,baby[i].age,baby[i].weight);
    }
    
}


void
struct_array_as_argument()
{
    Baby baby[2] = {{"jhon", 2, 4.3f},{"alen", 4, 7.5f}};
    
    int baby_count = sizeof(baby) / sizeof(baby[0]);
    
    print_4(baby,baby_count);
    print_1(baby[0].name,baby[0].age,baby[0].weight); //struct_mebere_as_array
    print_2(baby[0]);                                 //struct_variable_as_array
    print_3(&baby[0]);                                //struct_pointer_as_array
    
}
#endif //STRUCT_ARRAY_AS_ARGUMENT_H
