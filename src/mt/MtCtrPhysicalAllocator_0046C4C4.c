#include "types.h"
#include "ptr.h"

s32 MtCtrAllocator_vf0(u8 *);
s32 func_0093914c(u16);
extern s32 MtCtrPhysicalAllocator_vftable;
extern void MtNetObject_createProperty();

void MtCtrPhysicalAllocator_vf0(u8 *arg0) {
    LDP(s32, arg0, 0) = &MtCtrPhysicalAllocator_vftable;
    if (LD(s32, arg0, 0x4C) != 0) {
        func_0093914c(LD(u16, arg0, 0x34));
    }
    MtCtrAllocator_vf0(arg0);
}

void func_0046c4f4(void)
{
    MtNetObject_createProperty();
}
