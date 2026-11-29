#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void *);
void sID_releaseAll(u8 *arg0, s32 arg1) {
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r6;

    var_r4 = 0;
    do {
loop_1:
        if ((arg1 == 0) && (var_r4 == 1)) {
            var_r4 = 2;
            goto loop_1;
        }
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = LDP(void *, temp_r6, 0x5C);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            LDP(void *, temp_r6, 0x5C) = NULL;
            LD(s32, arg0, 0x2F0) = (s32) (LD(s32, arg0, 0x2F0) - 1);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA5U);
}
