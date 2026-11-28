/* name: updateEffect */
#include "types.h"

s32 func_001d49e0(u8 *);
s32 uEffectCore_vf6(u8 *);
extern u8 data_00c4acbc[];

void uEffect035_vf6(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = data_00c4acbc[*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)];
    switch (temp_r0) {
    case 0:
        func_001d49e0(arg0);
        break;
    case 1:
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        break;
    case 2:
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        return;
    }
    uEffectCore_vf6(arg0);
}
