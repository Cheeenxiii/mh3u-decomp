/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 f0; u8 idx; s8 kind; u8 delay; s32 f4; } Ent;
typedef struct { s32 a, b, c, d; } Cond;
typedef struct { f32 timer; P(Ent) e; u8 base; s8 used; u8 flag; u8 pad; } Slot;
typedef struct { u8 pad[0x1e78]; u32 f1e78; u8 pad2[0x1f58 - 0x1e7c]; Slot slot[0x12]; } S;
extern Cond data_00b10648[];
extern s32 data_00b1086c[];
extern s32 func_008559a4(S *, u32);
extern s32 func_0082f718(S *);
extern void *func_0084463c(S *);
extern void func_00333b9c(void *, s32, S *, s32);
static s32 check(S *self, u32 idx, s32 kind)
{
    switch (kind) {
    case 0: {
        Cond *c = &data_00b10648[idx];
        if (func_008559a4(self, (u8)c->a) < c->b) return 1;
        break;
    }
    case 1: {
        Cond *c = &data_00b10648[idx];
        if (func_008559a4(self, (u8)c->c) < c->d) return 1;
        break;
    }
    case 2: {
        Cond *c = &data_00b10648[idx];
        if (func_008559a4(self, (u8)c->c) <= c->d) return 1;
        break;
    }
    case 3:
        if (self->f1e78 & 1) return 1;
        break;
    }
    return 0;
}
void func_0081bf58(S *self, Ent *tbl, u8 base)
{
    volatile u32 done = 0;
    s32 i = 0;
    s32 n = 0;
    for (; tbl[i].kind != -1; i++) {
        Ent *e = &tbl[i];
        if (!check(self, e->idx, e->kind)) continue;
        for (; n < 0x12; n++) {
            if (self->slot[n].used == 0) {
                u8 *pf = &self->slot[n].flag;
                *pf = 0;
                self->slot[n].used = 1;
                self->slot[n].timer = (f32)(u32)(e->delay + base);
                self->slot[n].base = base;
                self->slot[n].e = e;
                if (e->delay == 0) {
                    u32 bit = 1 << e->idx;
                    if (!(done & bit)) {
                        s32 id;
                        done |= bit;
                        id = data_00b1086c[e->idx];
                        if (func_0082f718(self) == 0x39) {
                            switch (id) {
                            case 0x106: id = 0x506; break;
                            case 0x206: id = 0x606; break;
                            }
                        }
                        func_00333b9c(func_0084463c(self), id, self, 0);
                    }
                    *pf = 1;
                }
                n++;
                break;
            }
        }
    }
}
