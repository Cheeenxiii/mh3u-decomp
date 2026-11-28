#include "types.h"

extern s32 cResource_vftable;

void cResource_dtor_0097e108(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &cResource_vftable;
    (*(s16 *)((u8 *)(arg0) + 4)) = 0;
    (*(s16 *)((u8 *)(arg0) + 6)) = 0;
}
