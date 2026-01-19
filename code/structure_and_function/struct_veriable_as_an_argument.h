/* date = January 19th 2026 0:50 pm */

#ifndef STRUCT_VERIABLE_AS_AN_ARGUMENT_H
#define STRUCT_VERIABLE_AS_AN_ARGUMENT_H


void print_2(Baby baby)
{
    printf("Mathod_2: structure_veriable_as_an_argument \n babies info : \n baby_name: %s \n baby_age: %d \n baby_weight: %.2f \n \n",baby.name,baby.age,baby.weight);
    
}

void struct_veriable_as_an_argument()
{
    Baby baby_1 = {"fleury",2,8.5f};
    Baby baby_2 = {"casey",3,12.5f};
    
    print_2(baby_1);
    print_2(baby_2);
    
}
#endif //STRUCT_VERIABLE_AS_AN_ARGUMENT_H
