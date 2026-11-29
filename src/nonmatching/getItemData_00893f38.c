/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 f0, f1, f2, f3; s32 w[6]; } E;
typedef struct { u8 f0, f1, f2, f3; s32 w[24]; } E2;
typedef struct { u8 pad[7]; u8 f7; } X;
typedef struct { u8 type; u8 pad; u16 idx; } Key;
typedef struct { u8 pad[0x94]; P(void *) f94; } S;
extern X *func_00893008(S *, u32, u32);
extern void func_0089537c(S *, Key *);
static __inline E *get(S *self, u8 type, u16 idx)
{
    E *e = (E *)self->f94;
    u8 t = type - 7;
    if (t >= 0xd) return 0;
    e = ((E **)e)[t];
    if (e == 0) return 0;
    return &e[idx];
}
static __inline E2 *get2(S *self, u8 type, u16 idx)
{
    E2 *e = (E2 *)self->f94[(u8)(type - 7)];
    if (e == 0) return 0;
    return &e[idx];
}
u8 getItemData_00893f38(S *self, Key *k)
{
    u8 r = 0;
    if (k == 0) return 0;
    switch (k->type) {
    case 7: case 8: case 9: case 10: case 0xe: case 0xf: case 0x10: case 0x12: case 0x13: {
        E *e = get(self, k->type, k->idx);
        if (e) r = e->f2;
        break;
    }
    case 0xb: case 0xd: case 0x11: {
        E2 *e = get2(self, k->type, k->idx);
        if (e) r = e->f2;
        break;
    }
    case 1: case 2: case 3: case 4: case 5: {
        X *x = func_00893008(self, k->type, k->idx);
        if (x) r = x->f7;
        func_00893008(self, k->type, k->idx);
        func_0089537c(self, k);
        break;
    }
    case 6:
        if (k->idx != 0) r = (u8)(k->idx - 1);
        break;
    }
    return r;
}
