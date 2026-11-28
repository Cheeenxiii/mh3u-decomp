/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00147e18(u8 *arg0, void **arg1) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x38));
    if (temp_r0 != arg1) {
        if ((*(u8 *)((u8 *)(arg0) + 0x3C)) != 0) {
            if (temp_r0 != NULL) {
                (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
                (*(void ***)((u8 *)(arg0) + 0x38)) = NULL;
            }
        } else {
            (*(void ***)((u8 *)(arg0) + 0x38)) = NULL;
        }
        (*(void ***)((u8 *)(arg0) + 0x38)) = arg1;
    }
}
