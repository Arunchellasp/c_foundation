/* date = January 19th 2026 1:22 pm */

#ifndef STRUCT_OF_POINTER_AS_ARGUMENT_H
#define STRUCT_OF_POINTER_AS_ARGUMENT_H

void print_3(Baby *baby)
{
    printf("Mathod_3: structure of pointer as argument \n baby_name: %s \n baby_age: %d \n baby_weight: %.2f \n \n",baby->name,baby->age,baby->weight);
}

void struct_of_pointer_as_argument()
{
    Baby baby_3 = {"ritchie", 4, 5.6f};
    Baby baby_4 = {"dennis", 5, 6.6f};
    
    print_3(&baby_3);
    print_3(&baby_4);
    
}
#endif //STRUCT_OF_POINTER_AS_ARGUMENT_H
