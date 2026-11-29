/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002a9354(u8 *self);
s32 func_00a345ec(s32 arg0);
s32 isBelowThreshold(u8 *self);
void uAppBloomFilter_updateIntensity(u8 *arg0, f32 farg0);
s32 uAppBloomFilter_setBloomParam(u8 *, u8 *);
extern P(u8) data_00c3b9cc;
extern s32 data_00c42554;

void uAppBloomFilter_vf9(u8 *self) {
    s32 var_r0;
    s8 var_r0_2;
    u8 *var_r1;

    if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (LD(s8, self, 0x17C) != var_r0) {
        if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        LD(s8, self, 0x17C) = var_r0_2;
        if (var_r0_2 != 1) {
            uAppBloomFilter_updateIntensity(self, LD(f32, self, 0x198));
            LD(s32, self, 0x6C) = (s32) (LD(s32, self, 0x19C));
            var_r1 = self + 0x188;
        } else {
            uAppBloomFilter_updateIntensity(self, LD(f32, self, 0x1B8));
            LD(s32, self, 0x6C) = (s32) (LD(s32, self, 0x1BC));
            var_r1 = self + 0x1A8;
        }
        uAppBloomFilter_setBloomParam(self, var_r1);
    }
    func_002a9354(self);
}
