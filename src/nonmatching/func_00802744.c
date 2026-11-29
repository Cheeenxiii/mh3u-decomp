/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x1c]; s16 f1c; u8 pad1e[0xdb - 0x1e]; u8 fdb, fdc; u8 pad_dd[0x2c0 - 0xdd]; u8 f2c0; u8 pad2c1[4]; u8 f2c5;
    u8 pad2c6[0x364 - 0x2c6]; s32 f364[4]; } P;
typedef struct { u8 f0; u8 pad1[0x3c - 1]; u8 f3c; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Pl;
typedef struct { f32 f0, f4, f8, fc, f10, f14; } S;
typedef struct Em Em;
typedef s32 FnF134(Em *);
typedef struct { u8 pad[0x134]; FPTR(FnF134) f134; } Vt;
struct Em {
    P(Vt) vt;
    u8 pad4[0x14 - 4];
    f32 dt;
    u8 pad18[0x1a48 - 0x18];
    P(P) p;
    u8 pad1a4c[0x1f78 - 0x1a4c];
    S s;
    u8 pad1f90[0x1fc0 - 0x1f90];
    s8 f1fc0;
};
typedef struct { u8 pad[0x18]; u32 f18; } G;

extern P(G) data_00c40738;
extern P(void) data_00c1bff8;
void uEm066_setStartPosByArea(Em *self);
s32 func_00858714(Em *self);
Pl *func_008959c0(G *g, s32 i);
s32 func_005c0700(void *g, s32 a);
s32 uEm066_isSameArea(Em *self, D *d);
s32 func_008f3074(Pl *pl);
s32 func_00804308(Em *self);
void func_00833adc(Em *self);
void func_00833af4(Em *self);
void func_005bdca4(void *g, s32 a, s32 b);

void func_00802744(Em *self) {
    S *s = &self->s;
    uEm066_setStartPosByArea(self);
    if (!func_00858714(self)) {
        if (self->p->f2c5 == 0) {
            s->f8 = 0.0f;
        } else if (s->f8 < 900.0f) {
            s->f8 += self->dt * 0.5f;
        }
    }
    if (s->fc > 0.0f) s->fc -= self->dt * 0.5f;
    if (s->f10 > 0.0f) s->f10 -= self->dt * 0.5f;
    if (s->f14 > 0.0f) s->f14 -= self->dt * 0.5f;
    if (self->p->fdc == 2) {
        G **pg = &data_00c40738;
        s32 flag = 1;
        u16 i = 0;
        u16 n = (*pg)->f18;
        for (; i < n; i++) {
            Pl *pl = func_008959c0(*pg, i);
            D *d;
            if (pl && (d = pl->d) != 0 && d->f0 && !func_005c0700(data_00c1bff8, d->f3c)
                && uEm066_isSameArea(self, d) && func_008f3074(pl) && func_00804308(self)) {
                flag = 0;
                {
                    P *p = self->p;
                    s32 off = 0x364 + i * 4;
                    if (*(s32 *)((u8 *)p + off) > 10000) *(s32 *)((u8 *)p + off) = 10000;
                }
            }
        }
        if (flag) func_00833adc(self);
        else func_00833af4(self);
    }
    if (self->p->fdc == 2) self->p->f2c0 = 1;
    else self->p->f2c0 = 0;
    if (self->f1fc0 && !CALL_FPTR(self->vt->f134)(self)) {
        func_005bdca4(data_00c1bff8, self->p->f1c, self->p->fdb);
        self->f1fc0 = 0;
    }
}
