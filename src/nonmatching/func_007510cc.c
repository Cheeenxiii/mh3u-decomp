/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateRevival */
#include "types.h"

typedef struct {
    u8 pad0[0x2c4];
    u8 pl_find_flag;
    u8 pl_ninshiki_flag;
    u8 ot_find_flag;
    u8 ot_ninshiki_flag;
    u8 pad2[0xc4];
    f32 pl_ninshiki_timer;
    u8 pad3[0xc];
    f32 ot_ninshiki_timer;
} EmSub;

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    EmSub *sub;
} Em;

extern void uEm066_addDamage(void *self, f32 a, f32 b, u32 c);
extern s32 func_0083cbf4(void *self);
extern void func_00828e24(void *self);
extern void func_0082fe88(void *self, s32 a);
extern void uEnemy_startRoar(void *self, s32 a, s32 b, s32 c, s32 d);
extern void func_00844a38(void *self, s32 a, s32 b);

void func_007510cc(Em *self, s32 arg)
{
    EmSub *sub;
    u32 r1;

    sub = self->sub;
    if (sub->pl_find_flag == 0) {
        return;
    }
    if (sub->pl_find_flag == 1) {
        if (arg != 0) {
            r1 = 0xffffc000;
        } else {
            r1 = 0x4000;
        }
        uEm066_addDamage(self, 0.0f, 0.0f, r1);
        if (func_0083cbf4(self) != 0) {
            func_00828e24(self);
        }
        return;
    }
    sub->pl_find_flag = 1;
    func_0082fe88(self, 2);
    if (arg != 0) {
        r1 = 0x51;
    } else {
        r1 = 0x50;
    }
    uEnemy_startRoar(self, r1, 0x14, 0, 1);
    func_00844a38(self, 0, 0x11);
}
