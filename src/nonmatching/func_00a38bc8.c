/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 nDraw_MaterialStd_DTI;

s32 func_00a38bc8(void **arg1) {
    if ((*(s32 *)((u8 *)((*(u8 *(**)())((u8 *)(*arg1) + 0x14))()) + 0x1C)) != (*(s32 *)((u8 *)(&nDraw_MaterialStd_DTI) + 0x1C))) {
        return 0;
    }
    return 1;
}
