#include "types.h"

extern void uID_createProperty();

void func_0037ca04(u8 *self) {
    s32 temp_r1_2;
    s32 temp_r1_4;
    u8 *temp_r1;
    u8 *temp_r1_3;

    temp_r1 = (*(void **)((u8 *)(self) + 0x210));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x210)) = NULL;
        }
    }
    temp_r1_3 = (*(void **)((u8 *)(self) + 0x214));
    if (temp_r1_3 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(self) + 0x214)) = NULL;
        }
    }
}

void uIDCommonSkill_createProperty(void)
{
    uID_createProperty();
}
