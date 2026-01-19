/* date = January 19th 2026 11:32 am */

#ifndef STRUCT_MEMBERS_AS_ARGUMENT_H
#define STRUCT_MEMBERS_AS_ARGUMENT_H


void 
print_1(char baby_name[],int baby_age,float baby_weight)
{
    
    printf("Mathod_1:structure members as argument \n rbaby_info \n baby_name: %s \n baby_age: %d \n baby_weight: %.2f \n\n",baby_name,baby_age,baby_weight);
}

void 
struct_members_as_argument()
{
    Baby baby = {"arun", 5, 20};
    print_1(baby.name,baby.age,baby.weight);
    
}



#endif //STRUCT_MEMBERS_AS_ARGUMENT_H
