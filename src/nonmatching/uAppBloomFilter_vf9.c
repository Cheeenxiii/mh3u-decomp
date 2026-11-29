/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002a9354(u8 *);
s32 func_00a345ec(s32);
s32 isBelowThreshold(s32);
s32 uAppBloomFilter_setBloomParam(u8 *, u8 *);
s32 uAppBloomFilter_updateIntensity();
extern s32 data_00c3b9cc;
extern s32 data_00c42554;

void uAppBloomFilter_vf9(u8 *arg0) {
    s32 var_r0;
    s8 var_r0_2;
    u8 *var_r1;

    if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((*(s8 *)((u8 *)(arg0) + 0x17C)) != var_r0) {
        if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        (*(s8 *)((u8 *)(arg0) + 0x17C)) = var_r0_2;
        if (var_r0_2 != 1) {
            uAppBloomFilter_updateIntensity();
            (*(s32 *)((u8 *)(arg0) + 0x6C)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x19C));
            var_r1 = arg0 + 0x188;
        } else {
            uAppBloomFilter_updateIntensity();
            (*(s32 *)((u8 *)(arg0) + 0x6C)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x1BC));
            var_r1 = arg0 + 0x1A8;
        }
        uAppBloomFilter_setBloomParam(arg0, var_r1);
    }
    func_002a9354(arg0);
}
