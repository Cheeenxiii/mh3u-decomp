/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm025.h"

extern void func_0082fe88(void *self, s32 a);
extern void func_0083c6e0(void *self, u32 a);
extern void func_00833b2c(void *self);
extern u16 func_0083cbf4(void *self);
extern void func_008526e8(void *self);
extern void func_00833d88(void *self);
extern void func_0084dc84(void *self, s32 a, s32 b);
extern void func_0083b424(void *self);
extern void uEnemy_startRoar(void *self, s32 a, s32 b, s32 c, s32 d);
extern void func_00839968(void *self);
extern void func_0083cbfc(void *self, f32 a);

void func_0077ba48(uEm025 *self, s32 a)
{
    u8 c;
    u16 u;

    c = *(u8 *)(*(u32 *)((u8 *)self + 0x1a48) + 5);
    if (c == 0) {
        *(u8 *)(*(u32 *)((u8 *)self + 0x1a48) + 5) = 1;
        func_0082fe88(self, 4);
        uEnemy_startRoar(self, 2, 0x1e, 0, 1);
        func_00833d88(self);
        func_00839968(self);
        if (a != 1) {
            return;
        }
        func_0083cbfc(self, 1.0f);
        return;
    }
    if (c == 1) {
        func_0083c6e0(self, 0);
        func_00833b2c(self);
        u = func_0083cbf4(self);
        if (u != 0) {
            func_008526e8(self);
            func_00833d88(self);
            func_0082fe88(self, 4);
            func_0084dc84(self, 6, 9);
            func_0083b424(self);
        }
    }
}
