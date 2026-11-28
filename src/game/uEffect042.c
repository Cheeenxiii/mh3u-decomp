#include "types.h"

s32 func_001db8e0(u8 *);
s32 func_001dc310(u8 *);
s32 func_001dc57c(u8 *);
s32 uEffectCore_vf9();
extern u8 data_00c4ba80[];

void uEffect042_vf9(u8 *arg0) {
    u8 temp_r0;

    uEffectCore_vf9();
    temp_r0 = data_00c4ba80[*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)];
    switch (temp_r0) {
    case 2:
        func_001dc57c(arg0);
        return;
    case 0:
        func_001db8e0(arg0);
        return;
    case 1:
        func_001dc310(arg0);
        return;
    }
}
