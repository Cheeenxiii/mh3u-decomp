#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_006d73b0(void *self) { return 1; }
s32 uEnemy_vf38();


void uEm008_vf38(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u16 temp_r0;

    uEnemy_vf38();
    if (((*(u16 *)((u8 *)(arg1) + 8)) == 3) && ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3)) == 8)) {
        temp_r0 = (*(u16 *)((u8 *)(arg1) + 0xA));
        switch (temp_r0) {
        case 2:
            var_r0 = 0x18;
block_7:
            (*(s16 *)((u8 *)(arg1) + 0x3A)) = var_r0;
            (*(s16 *)((u8 *)(arg1) + 0x38)) = 7;
            break;
        case 35:
            var_r0 = 0x17;
            goto block_7;
        }
    }
}
