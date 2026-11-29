#include "types.h"
#include "ptr.h"

s32 func_00387f90(void **, s32);

typedef s32 VFn36(void *);
void release_0044fa78(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r5;

    temp_r0 = LDP(void *, arg0, 0x1FC);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LDP(void *, arg0, 0x1F4);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        temp_r0_3 = LDP(void *, temp_r5, 0x214);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
            func_00387f90(LDP(void *, temp_r5, 0x214), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
