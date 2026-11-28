/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32);
void func_0097e030(s32);
s32 uEffect061_vf22(u8 *, u8 *);

void uCharacter_vf22(u8 *arg0, u8 *arg1) {
    u8 **temp_r6;
    u8 *temp_r0;

    temp_r6 = (u8 **)(arg0 + 0xCA0);
    temp_r0 = *temp_r6;
    if (arg1 != NULL) {
        if ((temp_r0 != arg1) && (*(u8 **)(arg0 + 0xF0) != arg1)) {
            goto block_5;
        }
        return;
    }
block_5:
    if (temp_r0 != NULL) {
        func_0097e030((s32)temp_r0);
        *temp_r6 = NULL;
    }
    if ((arg1 == NULL) || (*(u32 *)(arg1 + 0x50) & 1)) {
        uEffect061_vf22(arg0, arg1);
        return;
    }
    *temp_r6 = arg1;
    func_0097dff4((u32)arg1);
}
