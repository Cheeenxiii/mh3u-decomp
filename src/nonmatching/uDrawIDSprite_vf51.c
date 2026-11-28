/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 decRefCount();
s32 increment();
extern void **data_00ca8780;

void uDrawIDSprite_vf51(u8 *arg0, s32 arg1, s32 *arg2) {
    u8 *temp_r4;

    temp_r4 = *((u8 **)(*(s32 *)((u8 *)(arg0) + 0x64)) + arg1);
    if (temp_r4 != NULL) {
        if (*(s32 *)((u8 *)(temp_r4) + 0x2C) != *arg2) {
            if ((*(s32 *)((u8 *)(temp_r4) + 0x2C) != 0) && (decRefCount() == 0)) {
                (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *(s32 *)((u8 *)(temp_r4) + 0x2C));
            }
            *(s32 *)((u8 *)(temp_r4) + 0x2C) = *arg2;
            if (*arg2 != 0) {
                increment();
            }
        }
    }
}
