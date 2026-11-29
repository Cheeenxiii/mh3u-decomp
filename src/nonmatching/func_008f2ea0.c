/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
#include "game/uPlayer.h"

extern s32 func_00a39894(u8 *);
extern s32 func_008d82cc(uPlayer *, s32);
extern void uPlayer_startMotion_008a6348(uPlayer *);
extern void func_008a5a90(uPlayer *, s32, s32, s32);
extern void func_00165068(void *, void *);
extern P(void) DAT_008f2f8c;

s32 func_008f2ea0(uPlayer *self, s32 param_2, u8 *param_3)
{
    s32 iVar1;
    u16 uVar2;
    u32 uVar3;
    u8 *p;
    s32 tmp;

    if (param_3 != 0) {
        *param_3 = 0;
    }
    if (func_00a39894((u8 *)self) == 0) {
        return 0;
    }
    if (func_008d82cc(self, param_2) != 0 && param_3 != 0) {
        *param_3 = 1;
    }
    p = (u8 *)self->base.mBillboard;
    uVar3 = (u32)*(s16 *)(p + 0x638);
    if ((s32)uVar3 < 1) {
        *(u16 *)(p + 0x63e) = 0;
        if (*(u8 *)(p + 0x3d) != 2) {
            uPlayer_startMotion_008a6348(self);
            return 1;
        }
        uVar2 = *(u8 *)(p + 0x3e);
        if (uVar2 != 6) {
            if (uVar2 == 2) {
                uVar3 = (u32)*(u16 *)(p + 0x40);
            }
            if (uVar2 != 2 || uVar3 != 1) {
                if (uVar2 == 2) {
                    uVar2 = *(u16 *)(p + 0x40);
                }
                if (uVar2 != 0) {
                    if ((*(u8 *)(p + 0xbb0) & 0xf) != 0) {
                        uVar3 = *(u8 *)(p + 0xbb0) & 0xf0;
                        *(u8 *)(p + 0xbb0) = (u8)uVar3;
                        func_00165068(DAT_008f2f8c, self);
                    }
                    func_008a5a90(self, 2, 1, 0);
                }
            }
        }
    }
    return 0;
}
