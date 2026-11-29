#include "types.h"
typedef struct W { u8 p[0x18]; void *f18; } W;
typedef struct P { u8 p[0xf4]; W *ff4; } P;
typedef struct Q { u8 p0[0x4b]; u8 f4b[3]; u8 p1[0x66 - 0x4e]; u8 f66[3]; u8 f69; } Q;
typedef struct G { u8 p[0x4e0]; Q *f4e0; } G;
typedef struct L { s16 f0, f2, f4, f6, f8, fa; } L;
typedef struct S7 { u8 p[0x7d]; s8 f7d; } S7;
typedef struct S { u8 p0[0x288]; P *f288[3]; u8 p1[0x38c - 0x294]; void *f38c[3]; u8 p2[0x700 - 0x398]; S7 s7; } S;
extern G *data_00c40728;
extern void *data_00c406a0;
extern s32 func_0059af1c(G *g);
extern void uIDLobbyTop_updateMemberIcons(S *self);
extern void func_00535c34(S *self, void *p, s32 st, s32 z);
extern void uDrawIDGUI_setVisible(void *p, s32 on);
extern void func_00525730(void *m, L *l);
static __inline void clr(L *l) { l->f0 = 0; l->fa = 0; l->f8 = 0; l->f6 = 0; l->f4 = 0; l->f2 = 0;  }
void func_0027de10(S *self) {
    s32 any = 0;
    S7 *s7 = &self->s7;
    Q *q = data_00c40728->f4e0;
    s32 i;
    L l;
    if (q == 0) goto simple;
    if (q->f69 == 0) {
        if (func_0059af1c(data_00c40728)) uIDLobbyTop_updateMemberIcons(self);
    }
    for (i = 0; i < 3; i++) {
        s32 on = 0;
        if (q && q->f66[i]) {
            on = 1;
            any = 1;
            if (s7->f7d == i) func_00535c34(self, self->f38c[i], 1, 0);
            else func_00535c34(self, self->f38c[i], 2, 0);
        } else if (s7->f7d == i) {
            func_00535c34(self, self->f38c[i], 1, 0);
        } else if (q && q->f4b[i] != 0xff) {
            func_00535c34(self, self->f38c[i], 0, 0);
        } else {
            func_00535c34(self, self->f38c[i], 3, 0);
        }
        {
            P *p = self->f288[i];
            if (p && p->ff4 && p->ff4->f18) uDrawIDGUI_setVisible(p->ff4->f18, on ? 1 : 0);
        }
    }
tail:
    clr(&l);
    l.f2 = 2;
    l.f4 = 0x1d;
    l.f6 = 1;
    if (s7->f7d != 3) {
        if (s7->f7d == 4) l.f0 = 1;
        else l.f0 = -1;
    }
    if (!any) l.fa = 1;
    func_00525730(data_00c406a0, &l);
    return;
simple:
    for (i = 0; i < 3; i++) {
        if (s7->f7d == i) func_00535c34(self, self->f38c[i], 1, 0);
        else func_00535c34(self, self->f38c[i], 3, 0);
        {
            P *p = self->f288[i];
            if (p && p->ff4 && p->ff4->f18) uDrawIDGUI_setVisible(p->ff4->f18, 0);
        }
    }
    goto tail;
}
