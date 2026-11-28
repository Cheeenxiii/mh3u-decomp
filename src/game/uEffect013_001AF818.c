#include "types.h"

s32 func_001ad9d4(u8 *);
s32 func_001af0f8(u8 *);
s32 uEffectCore_vf9();
extern s32 data_00c48d30;

void uEffect013_vf9(u8 *arg0) {
    u16 temp_r0;

    uEffectCore_vf9();
    temp_r0 = (*(u16 *)((u8 *)((&data_00c48d30 + ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) * 8))) + 2));
    switch (temp_r0) {
    case 0:
        func_001ad9d4(arg0);
        return;
    case 1:
    case 2:
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        return;
    case 3:
        func_001af0f8(arg0);
        return;
    }
}
