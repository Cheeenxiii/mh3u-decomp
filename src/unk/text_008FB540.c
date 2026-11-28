#include "types.h"

typedef struct D { u8 p[0x1e8]; u32 flags[8]; } D;
typedef struct P { u8 p[0xd5c]; D *d; } P;

s32 func_008fb540(u8 *arg0) {
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 0) {
        temp_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
        if ((temp_r0_2 == 0x3D) || (temp_r0_2 == 0x48) || (temp_r0_2 == 0xCA)) {
            return 1;
        }
    }
    return 0;
}

void setFlagBit_008fb574(P *self, s32 i) {
    self->d->flags[i / 32] |= 1 << (i & 0x1f);
}
