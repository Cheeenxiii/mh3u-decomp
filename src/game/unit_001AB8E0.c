#include "types.h"

s32 func_001abb10(u8 *);
s32 func_001abf70(u8 *);
s32 func_001ac310(u8 *);
s32 func_002641bc();
s32 uEffectCore_vf9(u8 *);

void uEffect010_vf9(u8 *arg0) {
    s32 temp_r0;

    if (func_002641bc() != 0) {
        uEffectCore_vf9(arg0);
        temp_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8));
        switch (temp_r0) {
        default:
            func_001abb10(arg0);
            return;
        case 13:
        case 20:
        case 32:
        case 2:
            func_001abf70(arg0);
            return;
        case 12:
            func_001ac310(arg0);
            return;
        }
    }
}
