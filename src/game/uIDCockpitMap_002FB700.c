#include "types.h"
#include "ptr.h"

void uIDCockpit_vf53(u8 *self);
void uIDCockpit_vf54(u8 *self);

void func_002fb700(u8 *self) {
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x294);
    if (temp_r1 != NULL) {
        LD(s32, temp_r1, 0x1FC) = (s32) (LD(s32, temp_r1, 0x1FC) & ~0x80);
        uIDCockpit_vf53(self);
    }
}

void func_002fb720(u8 *self) {
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x294);
    if (temp_r1 != NULL) {
        LD(s32, temp_r1, 0x1FC) = (s32) (LD(s32, temp_r1, 0x1FC) | 0x80);
        uIDCockpit_vf54(self);
    }
}
