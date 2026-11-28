#include "types.h"

extern s32 nCollisionUtil_cOwnerSystem_vftable;

void func_0032b214(void)
{
}

void init_0032b218(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &nCollisionUtil_cOwnerSystem_vftable;
    (*(s8 *)((u8 *)(arg0) + 8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 9)) = 0;
}
