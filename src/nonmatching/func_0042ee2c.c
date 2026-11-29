/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn36(void *);
void func_0042ee2c(u8 *arg0) {
    s32 temp_ip;
    s32 var_r1;
    void **temp_r0;
    u8 *temp_r2;
    u8 *temp_r3;

    var_r1 = 0;
    do {
        temp_r3 = arg0 + (var_r1 * 4);
        temp_r2 = LDP(void, temp_r3, 0x29C);
        if (temp_r2 != NULL) {
            temp_ip = LD(s32, temp_r2, 0x70) & ~1;
            LD(s32, temp_r2, 0x70) = temp_ip;
            LD(s32, LDP(void, temp_r3, 0x29C), 0x70) = (s32) (temp_ip & ~2);
        }
        var_r1 += 1;
    } while (var_r1 < 9);
    temp_r0 = LDP(void *, arg0, 0x2C8);
    if (temp_r0 == NULL) {
        return;
    }
    VCALL(temp_r0, 0x36, VFn36)(temp_r0);
}
