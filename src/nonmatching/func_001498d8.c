/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001498d8(u8 *arg0, void **arg1) {
    void **temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x80)) != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x7C));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            (*(void ***)((u8 *)(arg0) + 0x7C)) = NULL;
        }
    } else {
        (*(void ***)((u8 *)(arg0) + 0x7C)) = NULL;
    }
    (*(void ***)((u8 *)(arg0) + 0x7C)) = arg1;
}
