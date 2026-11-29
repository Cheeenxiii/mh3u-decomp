#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { P(void) vt; u32 state:3; u32 rest:29; } Unit;
typedef struct { u8 f0; u8 f1; u8 pad[0x4e]; P(Unit) f50; u8 p2[0xb4]; } E;
typedef struct { u8 pad[0x41488]; E e; u8 p[0x4c]; s32 f154; } W;
typedef struct { u8 state; u8 pad[0xf]; u8 buf[0x41000]; } S;
typedef struct { u8 pad[0x41480]; P(S) s; u8 p2[4]; E e[0x80]; } Self;
extern void rGUI_zeroMemory(void *, u32);
extern void func_00547440(Self *); extern void func_005462b0(Self *); extern void func_005464d8(Self *); extern void createPopInstances(Self *);
extern void func_00543cf8(Self *, E *); extern void func_005447b0(Self *, E *); extern void updateState_005450f0(Self *, E *);
static __inline s32 alive(Unit *o) { return o->state == 2 || o->state == 1; }
void func_005472e8(Self *self) {
    S *s = self->s;
    u32 i;
    if (s == 0) return;
    switch (s->state) {
    case 0: case 1:
        s->state++;
        break;
    case 2:
        s->state = 3;
        rGUI_zeroMemory(s->buf, 0x41000);
        func_00547440(self);
        func_005462b0(self);
        func_005464d8(self);
        createPopInstances(self);
        break;
    case 3:
        for (i = 0; i < 0x80; i++) {
            W *w = (W *)((E *)self + i);
            if (w->e.f50 && !alive(w->e.f50)) w->e.f50 = 0;
            if (w->e.f0 && w->e.f1) {
                switch (w->f154) {
                case 0: func_00543cf8(self, &w->e); break;
                case 1: func_005447b0(self, &w->e); break;
                case 2: updateState_005450f0(self, &w->e); break;
                }
            }
        }
        break;
    }
}
