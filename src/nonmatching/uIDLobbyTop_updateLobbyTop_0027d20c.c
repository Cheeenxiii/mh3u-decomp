/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct Mgr Mgr;
typedef s32 FnF8c(Mgr *m, s32 a, s32 b);
struct MgrVt { P(void) slot[35]; FPTR(FnF8c) f8c; };
struct Mgr { P(struct MgrVt) vt; };
typedef struct G2 { u8 p0[0x32]; u8 f32_; u8 p1[0x2d8 - 0x33]; s32 f2d8; } G2;
typedef struct S { u8 pad[0x711]; u8 f711; s8 f712; s8 f713; s8 f714; s8 f715; s16 f716; s16 f718; s8 f71a[0x62]; } S;
typedef struct E { u8 p0[0x2c]; u8 type; u8 p1[3]; u64 id; } E;
typedef struct Tbl { u8 pad[0x58600]; E e[0x62]; } Tbl;
extern P(void) data_00c406c0;
extern P(Mgr) data_00c406a0;
extern P(void) data_00beb6d0;
extern P(void) data_00c179b8;
extern Tbl data_00cc0298;
extern P(G2) data_00c40728;
extern s32 func_0061d69c(void *g);
extern u32 func_005cff40(void *g);
extern s32 func_0057c0b4(s32 *sel, u32 keys, s32 a, s32 b, s32 c);
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern void func_00526118(Mgr *m, s32 a, s32 b, s32 c);
extern void func_00526104(Mgr *m, s32 a, s32 b);
extern void func_00168028(void *g);
extern void func_00168038(void *g, u64 id);
extern void func_00502e48(void *g);
extern s32 uIDLobbyTop_shiftDownLobbyEntries(S *self);
extern void uIDLobbyTop_sortLobbyEntries(S *self, s32 a);
extern void func_0027d4dc(S *self, s32 a);
static __inline void setcur(S *self, s32 v) { self->f714 = v; func_00526118(data_00c406a0, v, 0x14, 0x15); }
static void msg(s32 t, s32 k) { G2 *g = data_00c40728; g->f2d8 = t; g->f32_ = k; }
static __inline void msgi(s32 t, s32 k) { G2 *g = data_00c40728; g->f2d8 = t; g->f32_ = k; }
static void setm(G2 *g, s32 t, s32 k) { g->f2d8 = t; g->f32_ = k; }
static __inline void setmi(G2 *g, s32 t, s32 k) { g->f2d8 = t; g->f32_ = k; }
extern void func_0052571c(Mgr *m);
extern void func_0060fb44(void *g, s32 a);
static __inline E *tbl(s32 i) { return &data_00cc0298.e[i]; }
void uIDLobbyTop_updateLobbyTop_0027d20c(S *self) {
    void **pg = &data_00c406c0;
    s32 sel;
    u32 keys;
    s32 ok;
    s32 cancel;
    s32 r;
    keys = func_0061d69c(*pg) | (func_005cff40(*pg) & 0xf);
    sel = self->f714;
    ok = 0;
    cancel = 0;
    r = func_0057c0b4(&sel, (u16)keys, 1, 2, 0xffff);
    if (r == 1) ok = 1;
    else if (r == 2) cancel = 1;
    self->f714 = sel;
    if (cancel) {
        G2 *g = data_00c40728;
        g->f2d8 = 0;
        g->f32_ = 0xc;
        func_0052571c(data_00c406a0);
        self->f711 = 0;
        func_00888db4(data_00beb6d0, 1, 1, 1.0f, 0.0f, 0, 0);
    } else if (ok) {
        s32 idx = self->f716 * 5 + self->f713;
        if ((u32)self->f713 < 5 && idx >= 0 && idx < 0x62 && (u32)self->f71a[idx] < 0x62
            && tbl(self->f71a[idx])->type == 0x18) {
            setcur(self, 1);
            {
                s32 t = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 0x97, 0x18);
                data_00c40728->f2d8 = t;
                data_00c40728->f32_ = 0x1e;
            }
            self->f711 = 3;
            func_0060fb44(data_00c406c0, 0);
            func_00888db4(data_00beb6d0, 1, 0, 1.0f, 0.0f, 0, 0);
        } else {
            func_00888db4(data_00beb6d0, 1, 0, 1.0f, 0.0f, 0, 0);
            if (uIDLobbyTop_shiftDownLobbyEntries(self)) {
                s8 o712 = self->f712;
                s8 o713 = self->f713;
                s16 o716 = self->f716;
                self->f712 = -1;
                uIDLobbyTop_sortLobbyEntries(self, o712);
                self->f713 = o713;
                self->f716 = o716;
                if (self->f716 >= self->f718) self->f716 = self->f718 - 1;
                func_0027d4dc(self, 1);
            }
            func_00526104(data_00c406a0, -1, 0x16);
            {
                s32 t = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 0x97, 0x17);
                data_00c40728->f2d8 = t;
                data_00c40728->f32_ = 0x1e;
            }
            self->f711 = 2;
        }
    } else {
        func_00526118(data_00c406a0, self->f714, 0x14, 0x15);
    }
}
