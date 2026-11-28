/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 memmoveBackward(u8 *, u8 *);

void readByte_001357ac(u8 *arg0, u8 *arg1) {
    s32 temp_r2;
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        *arg1 = *(*(u8 **)((u8 *)(arg0) + 0x24));
        temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x2C)) - 1;
        (*(s32 *)((u8 *)(arg0) + 0x2C)) = temp_r2;
        if (temp_r2 != 0) {
            temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x24));
            memmoveBackward(temp_r0, temp_r0 + 1);
        }
    }
}
