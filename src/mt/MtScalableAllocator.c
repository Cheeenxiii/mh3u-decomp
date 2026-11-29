#include "types.h"

extern void MtCtrAllocator_createProperty();

void MtScalableAllocator_createProperty(void)
{
    MtCtrAllocator_createProperty();
}
