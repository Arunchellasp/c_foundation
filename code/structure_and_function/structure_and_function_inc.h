/* date = January 19th 2026 11:50 am */

#ifndef STRUCTURE_AND_FUNCTION_INC_H
#define STRUCTURE_AND_FUNCTION_INC_H

#include <stdio.h>


typedef struct Baby Baby;
struct Baby
{
    char name[50];
    int  age;
    float weight;
};


#include "struct_members_as_argument.h"           //done
#include "struct_veriable_as_an_argument.h"       //done
#include "struct_of_pointer_as_argument.h"        //done
#include "struct_array_as_argument.h"             //done
#include "struct_member_return_by_function.h"     //done
#include "struct_veriable_return_by_function.h"   //done
#include "struct_of_pointer_return_by_function.h" //done
#include "struct_array_return_by_function.h"      //done
#include "struct_self_referential.h"              //in_progres

#endif //STRUCTURE_AND_FUNCTION_INC_H
