#include "types.h"

u8 * initBuffer_002ca600();
s32 MtNetUniqueId_dtor_002ca66c(s32 arg0);
extern void MtNetObject_createProperty();

s32 func_005505d4(s32 arg0) {
    return (s32) (initBuffer_002ca600(initBuffer_002ca600(arg0 + 0xC) + 0xB0) - 0xBC);
}

s32 MtNetUniqueId_dtor_005505f0(s32 arg0) {
    return MtNetUniqueId_dtor_002ca66c(MtNetUniqueId_dtor_002ca66c(arg0 + 0xBC) - 0xB0) - 0xC;
}

void func_00550608(void)
{
    MtNetObject_createProperty();
}
