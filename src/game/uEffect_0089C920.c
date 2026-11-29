#include "types.h"
#include "ptr.h"

void uEffect_createUnit(u8 *arg0, s32 arg1);
void uEffect_vf31(u8 *self) {
    s32 temp_r2;
    s32 temp_r3;
    u8 *temp_r1;
    u8 *var_r0;

    if ((LD(s32, self, 0x204) & 0xF) == 2) {
        uEffect_createUnit(self, 1);
    }
    var_r0 = LDP(void, self, 0x1F0);
    if (var_r0 != NULL) {
        do {
            temp_r2 = LD(s32, var_r0, 0x3C);
            temp_r3 = LD(s32, var_r0, 0xC);
            temp_r1 = var_r0;
            var_r0 = LDP(void, var_r0, 8);
            LD(s32, temp_r1, 0xC) = (s32) (temp_r3 | 0x40000000);
            LD(s32, temp_r1 + 0xC, 0x30) = (s32) (temp_r2 & ~0x10000000);
        } while (var_r0 != NULL);
    }
}
