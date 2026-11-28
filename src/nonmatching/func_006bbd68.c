/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateHoming */
#include "types.h"

typedef struct {
    u8 pad0[0x5];
    u8 state;
    u8 pad2[0x38 - 6];
    f32 pos[3];
    u8 pad1[0x288 - 0x38 - 12];
    f32 homing_pos[3];
    u8 pad3[0x38c - 0x294 - 12];
} Em;

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    Em *em;
} Holder;

extern s32 func_0082d430(void *, u32);
extern void func_0082b7dc(void *);
extern void func_0082fe88(void *, s32);
extern u16 calcAngle_00584cd8(f32 *, f32 *);
extern void uEm041_rotatePos(f32 *, u16);
extern void uEm066_applyDamage(void *, s32, s32, s32, s32);

void func_006bbd68(void *self, s32 arg)
{
    Holder *h;
    Em *em;
    f32 zero;
    f32 tmp[3];
    u16 r;
    f32 *src;

    h = (Holder *)((u8 *)self + 0x1800);
    zero = 0.0f;
    em = h->em;
    if (em->state != 0) {
        if (em->state == 1) {
            if (func_0082d430(self, 0) != 0) {
                func_0082b7dc(self);
            }
        }
        return;
    }
    em->state = 1;
    func_0082fe88(self, 3);
    if (arg == 1) {
        src = (f32 *)((u8 *)self + 0x1c00 + 0x2a8);
        em = h->em;
        em->homing_pos[0] = src[0];
        em->homing_pos[1] = src[1];
        em->homing_pos[2] = src[2];
        *(f32 *)((u8 *)em + 0x294) = zero;
        r = calcAngle_00584cd8(em->pos, em->homing_pos);
        tmp[0] = zero;
        tmp[1] = zero;
        tmp[2] = zero;
        uEm041_rotatePos(tmp, r);
        em = h->em;
        em->homing_pos[0] += tmp[0];
        em->homing_pos[1] += tmp[1];
        em->homing_pos[2] += tmp[2];
        uEm066_applyDamage(self, 0, 0, 0, 0);
    }
}
