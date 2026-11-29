#include "types.h"
#include "ptr.h"

typedef void *FnF28(void *self, u32 a, u32 b, s32 c, s32 d);
typedef struct VT { u8 pad[0x28]; FPTR(FnF28) f28; } VT;

void *nDraw_VramAllocator_vf8(VT **self, u32 a, u32 b)
{
    return CALL_FPTR((*self)->f28)(self, a, b, 0, 0);
}

void *nDraw_VramAllocator_vf9(VT **self, u32 a, u32 b, s32 c)
{
    return CALL_FPTR((*self)->f28)(self, a, b, c, 0);
}
