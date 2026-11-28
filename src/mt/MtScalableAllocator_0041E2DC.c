#include "types.h"

typedef struct VT { u8 pad[0x28]; void *(*f28)(void *self, u32 a, u32 b, s32 c, s32 d); } VT;

void *MtScalableAllocator_vf8(VT **self, u32 a, u32 b)
{
    return (*self)->f28(self, a, b, 0, 0);
}

void *MtScalableAllocator_vf9(VT **self, u32 a, u32 b, s32 c)
{
    return (*self)->f28(self, a, b, c, 0);
}
