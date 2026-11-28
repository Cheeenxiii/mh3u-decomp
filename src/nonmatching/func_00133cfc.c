/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00133cfc(s32 arg0, u8 *arg1) {
    void **temp_r4;

    if (arg1 != NULL) {
        temp_r4 = (*(void ***)((u8 *)(arg1) + 0xD0));
        if (temp_r4 != NULL) {
            if ((*(s32 (**)(void **))((u8 *)(*temp_r4) + 0x1C))(temp_r4) != 0) {
                (*(s32 (**)(void **, s32, u8 *))((u8 *)(*temp_r4) + 0x40))(temp_r4, arg0, arg1);
            }
        }
    }
}
