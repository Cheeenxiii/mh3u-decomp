/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEffect */
#include "types.h"

extern u32 lbl_1ec108;
extern u32 lbl_1ec93c;

typedef struct {
    u8 pad0[0x104];
    u32 flags;
} Obj;

void uEffect060_vf6(void *self);

void uEffect060_vf6(void *self)
{
    u32 *r0;
    u32 *r1;
    void *r5;
    u32 (*fn)(void *, u32, u32 *);

    r0 = (u32 *)lbl_1ec108;
    r1 = (u32 *)*r0;
    fn = (u32 (*)(void *, u32, u32 *))r1[0x30 / 4];
    r5 = (void *)fn((u32 *)lbl_1ec93c, 1, &lbl_1ec108);
    r0 = (u32 *)*(u32 *)self;
    if (r5 != 0) {
        ((void (*)(void *, void *))r0[0x58 / 4])(self, r5);
        ((void (*)(void *))0x97e030)(r5);
        ((Obj *)self)->flags &= ~0x3f;
        ((void (*)(void *))0x1ec108)(self);
    } else {
        ((void (*)(void *))r0[0x40 / 4])(self);
    }
}
