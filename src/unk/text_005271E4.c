#include "types.h"
#include "ptr.h"

void func_00528884(u8 *arg0);
typedef s32 VFn6(void *);
void releaseObjects_005271e4(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r6;

    var_r4 = 0;
    do {
loop_1:
        if ((arg1 == 0) && (var_r4 == 1)) {
            var_r4 = 2;
            goto loop_1;
        }
        temp_r0 = LDP(u8, arg0 + (var_r4 * 4), 0x24);
        if (temp_r0 != NULL) {
            func_00528884(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 0xDU);
    var_r4_2 = 0;
    do {
loop_8:
        if ((arg1 == 0) && (var_r4_2 == 1)) {
            var_r4_2 = 2;
            goto loop_8;
        }
        temp_r6 = arg0 + (var_r4_2 * 4);
        temp_r0_2 = LDP(void *, temp_r6, 0x24);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x6, VFn6)(temp_r0_2);
            temp_r0_3 = LDP(void *, temp_r6, 0x24);
            if (temp_r0_3 != NULL) {
                VCALL(temp_r0_3, 0x1, VFn6)(temp_r0_3);
                LDP(void *, temp_r6, 0x24) = NULL;
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xDU);
    if ((arg1 == 0) && (LD(s32, arg0, 0x28) != 0)) {
        LD(s32, arg0, 0x58) = 1;
    } else {
        LD(s32, arg0, 0x58) = 0;
    }
    LD(s32, arg0, 0x36C) = 0;
}
