#include "types.h"
#include "ptr.h"

void func_00387f90(u8 *self, u8 *arg1);
typedef s32 VFn36(void *);
void func_00419970(u8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = LDP(void *, arg0, 0x1F4);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LDP(void *, arg0, 0x1FC);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, arg0, 0x204);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    var_r4 = 0;
    do {
        temp_r0_4 = LDP(u8, arg0 + (var_r4 * 4), 0x208);
        if (temp_r0_4 != NULL) {
            func_00387f90(temp_r0_4, NULL);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    var_r4_2 = 0;
    do {
        temp_r0_5 = LDP(u8, arg0 + (var_r4_2 * 4), 0x228);
        if (temp_r0_5 != NULL) {
            func_00387f90(temp_r0_5, NULL);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
}
