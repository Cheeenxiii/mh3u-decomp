#include "types.h"

u8 * initBuffer_002ca600();
s32 MtNetUniqueId_dtor_002ca66c(s32 arg0);

s32 func_00555d38(s32 arg0) {
    return (s32) (initBuffer_002ca600(initBuffer_002ca600(arg0 + 0xC) + 0xB8) - 0xC4);
}

s32 MtNetUniqueId_dtor_00555d54(s32 arg0) {
    return MtNetUniqueId_dtor_002ca66c(MtNetUniqueId_dtor_002ca66c(arg0 + 0xC4) - 0xB8) - 0xC;
}
