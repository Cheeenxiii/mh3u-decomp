#include "types.h"

extern void uID_createProperty();

void func_003cfb0c(u8 *self) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x254));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(self) + 0x254)) = NULL;
        }
    }
}

void uIDCommonMixlist_createProperty(void)
{
    uID_createProperty();
}
