/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setState */
#include "types.h"

extern void func_0083d18c(void *);
extern void func_0082fe88(void *, s32);
extern s32 uEm034_calcHomingPos(void *, s32, s32);
extern void func_0082cff8(void *);
extern void func_00828828(void *, s32, s32, s32);
extern void func_0083cbfc(void *, f32);
extern void updateGauge_008437f4(void *, s32);
extern void func_008526e8(void *);
extern void func_00833d88(void *);
extern void func_0082c4b0(void *);
extern u32 DAT_0073387c;

void func_00733760(void *self, s32 a, s32 b)
{
    u8 *p;
    s32 r;
    u8 c;

    *(u8 *)((u8 *)self + 0x1fbd) = 1;
    *(u8 *)((u8 *)self + 0x1fbf) = 1;
    if (a == 2) {
        func_0083d18c(self);
    }
    p = (u8 *)(*(u32 *)(DAT_0073387c + (u32)self));
    c = p[5];
    if (c == 0) {
        p[5] = 1;
        func_0082fe88(self, 4);
    }
    if (c == 1) {
        r = uEm034_calcHomingPos(self, 0, 0x80);
        if (r != 0) {
            func_0082cff8(self);
            return;
        }
    }
    func_00828828(self, 0xd1, 0, 0);
    if (a == 0) {
        func_0083cbfc(self, 0.0f);
    } else if (a == 1 || a == 2) {
        func_0083cbfc(self, 0.0f);
    } else {
        func_0083cbfc(self, 0.0f);
    }
    if (b == 1) {
        updateGauge_008437f4(self, 0);
    } else if (b == 2) {
        updateGauge_008437f4(self, 0);
    } else {
        updateGauge_008437f4(self, 0);
    }
    func_008526e8(self);
    func_00833d88(self);
    func_0082c4b0(self);
}
