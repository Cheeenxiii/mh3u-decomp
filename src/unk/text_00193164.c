#include "types.h"

s32 func_00865f18(s32);

void func_00193164(void)
{
}

void *func_00193168(void *arg0) {
    void *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x18));
    if (var_r0 != NULL) {
        if ((*(s32 *)((u8 *)(var_r0) + 0x1BC)) == 6) {
            return NULL;
        }
        var_r0 = (void *)1;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}

void func_00193188(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (temp_r0 != 0) {
        func_00865f18(temp_r0 + 0x30);
    }
}
