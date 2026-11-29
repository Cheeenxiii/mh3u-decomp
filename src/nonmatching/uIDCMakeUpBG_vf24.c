/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x1d0]; u32 f1d0; } M;
typedef struct { P(void) vt; P(M) m; u32 lo:8; u32 state:4; u32 rest:20; u8 pad[0x10]; u8 f1c; u8 pad2[0x25b]; f32 f278; } Inst;
typedef struct { u32 flags; } Fl;
typedef struct { u8 pad[0x6bb0]; Fl fl; } G;
extern P(G) data_00ca8944;
extern void setMotionState(M *, s32);
extern void uGUI_vf24(void *, Inst *);
static __inline u32 bit5(Fl *f) { return (f->flags & 0x20) >> 5; }
static __inline void st(Inst *p, M *m, s32 n) { u32 b; p->f1c = n; b = bit5(&data_00ca8944->fl); p->f278 = b == 0 ? 0.0f : 1.0f; setMotionState(m, n); }
void uIDCMakeUpBG_vf24(void *self, Inst *p)
{
    M *m = p->m; if (p->state != 1) { st(p, m, 4); p->state = 1; }
    uGUI_vf24(self, p);
    m->f1d0 &= 0x1f;
}
