/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00284c3c(void **, u8 *);

void func_0094badc(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x860));
    if (temp_r0 != NULL) {
        func_00284c3c(temp_r0, arg0 + 0x800 + 0x64);
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x860));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0_2) + 4))();
            (*(void ***)((u8 *)(arg0) + 0x860)) = NULL;
        }
        (*(s8 *)((u8 *)(arg0) + 0x8C4)) = 0;
        var_r4 = 0;
        do {
            temp_r0_3 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x874));
            if (temp_r0_3 != NULL) {
                (*(s32 (**)())((u8 *)(*temp_r0_3) + 8))();
            }
            var_r4 += 1;
        } while (var_r4 < 0x10);
    }
}
