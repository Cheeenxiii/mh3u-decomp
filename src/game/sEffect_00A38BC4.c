#include "types.h"

extern s32 nDraw_MaterialStd_DTI;

s32 func_00a38bc8(void *self, void **arg1) {
    if ((*(s32 *)((u8 *)((*(u8 *(**)(void **))((u8 *)(*arg1) + 0x14))(arg1)) + 0x1C)) != (*(s32 *)((u8 *)(&nDraw_MaterialStd_DTI) + 0x1C))) {
        return 0;
    }
    return 1;
}
