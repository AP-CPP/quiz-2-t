#include <string.h>
#include "employee.h"


PtrToEmployee searchEmployeeByNumber(PtrToEmployee ptr, int tableSize, long targetNumber){
    const PtrToEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(ptr->number == targetNumber){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}

PtrToEmployee searchEmployeeByName(PtrToEmployee ptr, int tableSize, char * targetName){
    const PtrToEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(strcmp(ptr->name, targetName) == 0){
            return (PtrToEmployee) ptr;
        }
    }
     return NULL;
}

PtrToEmployee searchEmployeeByPhoneNumber(PtrToEmployee ptr, int tableSize, char * targetPhone){
    const PtrToEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(strcmp(ptr->phone, targetPhone) == 0){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}

PtrToEmployee searchEmployeeBySalary(PtrToEmployee ptr, int tableSize, double targetSalary){
    const PtrToEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(ptr->salary == targetSalary){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}
