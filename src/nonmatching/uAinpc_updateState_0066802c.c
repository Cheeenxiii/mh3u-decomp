/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "game/uAinpc.h"

void uAinpc_updateState_0066802c(uAinpc *self, s32 param_2)
{
    s32 *d;
    u8 step;

    d = (s32 *)self->base.mBillboard;
    step = *(u8 *)((u8 *)d + 0xa0);
    if (step == 0) {
        *(u32 *)((u8 *)d + 0x88) = 0x3f800000;
        if (param_2 == 2) {
            uAinpc_setMotion_0066fa98(self, 2, 0x1a, 0);
        } else {
            uAinpc_setMotion_0066fa98(self, 2, 0x13, 0);
        }
        d = (s32 *)self->base.mBillboard;
        *(u8 *)((u8 *)d + 0xa0) = *(u8 *)((u8 *)d + 0xa0) + 1;
    } else if (step == 1) {
        s32 *other = (s32 *)(*(s32 *)((u8 *)d + 0xc));
        s32 *od;
        od = (s32 *)other[0xd5c / 4];
        *(u32 *)((u8 *)d + 0x78) = *(u32 *)((u8 *)od + 0xd8);
        *(u32 *)((u8 *)d + 0x7c) = *(u32 *)((u8 *)od + 0xdc);
        *(u32 *)((u8 *)d + 0x80) = *(u32 *)((u8 *)od + 0xe0);
        *(u32 *)((u8 *)d + 0x84) = 0x3f800000;
        uAinpc_setMotion_0066fa98(self, 2, 0x10, 0);
        d = (s32 *)self->base.mBillboard;
        *(u8 *)((u8 *)d + 0xa0) = *(u8 *)((u8 *)d + 0xa0) + 1;
    } else if (step == 2) {
        uAinpc_00669150(self);
        d = (s32 *)self->base.mBillboard;
        *(u8 *)((u8 *)d + 0x47c) = 0;
        d = (s32 *)self->base.mBillboard;
        *(u8 *)((u8 *)d + 0xa0) = *(u8 *)((u8 *)d + 0xa0) + 1;
    } else if (step == 3) {
        uAinpc_0065e9ec(self);
        uAinpc_0066d9c8(self);
    }
}
