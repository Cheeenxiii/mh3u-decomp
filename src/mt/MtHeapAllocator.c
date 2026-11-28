#include "types.h"

s32 MtNetObject_dtor_0022d3f8(s32 **);
s32 forEachReverse(u8 *, s32 *, s32, s32);
extern s32 MtNetUniqueId_dtor_002ca66c;
extern s32 data_00b57320;

void MtHeapAllocator_vf15(s32 **arg0) {
    *arg0 = (s32 *)&data_00b57320;
    forEachReverse((u8 *)arg0 + 0x2C, &MtNetUniqueId_dtor_002ca66c, 0x70, 0x64);
    MtNetObject_dtor_0022d3f8(arg0);
}
