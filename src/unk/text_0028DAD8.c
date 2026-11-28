#include "types.h"

u8 *init_0055af6c();
extern s32 aAppAreaBase_vftable;

void init_0028dad8(void) {
    u8 *temp_r0;

    temp_r0 = init_0055af6c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &aAppAreaBase_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1D)) = 0;
}
