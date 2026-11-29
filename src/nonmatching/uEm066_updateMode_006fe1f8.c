/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMode */
#include "game/uEm066.h"

extern void func_0083d18c(void *);
extern void uEm066_resetScale(void *);
extern void func_0083db24(void *);
extern void func_00833b0c(void *);
extern void func_0082fe88(void *, s32);
extern void func_00828828(void *, s32, s32, s32);
extern s32 uEm034_calcHomingPos(void *, s32, s32);
extern u16 func_0083cbf4(void *);
extern void func_0082d1cc(void *);
extern void func_006fa28c(void *, s32, s32, s32);
extern s32 DAT_006fe520;

void uEm066_updateMode_006fe1f8(uEm066 *self, s32 mode, s32 arg)
{
    u8 *p;
    s32 r;

    if (mode == 7) {
        func_0083d18c(self);
        uEm066_resetScale(self);
    } else if (mode == 10) {
        func_0083db24(self);
        func_00833b0c(self);
        func_0083d18c(self);
        uEm066_resetScale(self);
    } else if (mode == 11) {
        func_0083d18c(self);
    }

    p = *(u8 **)((u8 *)self + 0x1a48);
    if (p[5] == 0) {
        p[5] = 1;
        func_0082fe88(self, 0);
    }
    if (p[5] == 1) {
        r = uEm034_calcHomingPos(self, 0, 0x80);
        if (r != 0) {
            if (arg == 0) {
                p = *(u8 **)((u8 *)self + 0x1a48);
                p[5] = p[5] + 1;
                func_00828828(self, 11, 4, 0);
                if (*(s32 *)(DAT_006fe520 + 0x4044) == 3) {
                    *(u8 *)((u8 *)self + 0x1e7b) = 1;
                }
                return;
            }
            if (arg == 1) {
                func_0082d1cc(self);
                return;
            }
        }
    } else if (p[5] == 2) {
        if (func_0083cbf4(self) != 0) {
            func_0082d1cc(self);
            return;
        }
    }
}
