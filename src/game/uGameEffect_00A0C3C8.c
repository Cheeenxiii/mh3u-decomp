#include "types.h"
#include "game/uGameEffect.h"

u32 func_00a0c3c8(uGameEffect *this) {
    void *iVar1;
    u32 *puVar2;
    s32 param_2;

    iVar1 = *(void **)((u8 *)this + 0xF4);
    if (iVar1 != NULL) {
        param_2 = *(s32 *)((u8 *)iVar1 + 0x8C);
    } else {
        param_2 = 0;
    }
    if (iVar1 != NULL && param_2 != 0) {
        puVar2 = (u32 *)((*(s32 *)((u8 *)iVar1 + 0x64)) + param_2);
        if (puVar2 != NULL && (*puVar2 & 0x10) != 0) {
            return (puVar2[3] & 0xffffff) >> 0x10;
        }
    }
    return 0U;
}
