/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Unit Unit;
typedef void FnKill(Unit *self);
typedef struct UnitVtbl { P(void) slot[16]; FPTR(FnKill) kill; } UnitVtbl;
struct Unit { P(UnitVtbl) vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct P { u8 pad[4]; u8 step; u8 pad2[0xb]; P(Unit) target; u8 pad3[0x94]; u8 node[4]; } P;
typedef struct Shell { Unit base; u8 pad[0x30 - 8]; P(P) p; } Shell;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
extern void uShell_vf9(Shell *self);
extern void uShell052_updateShell(Shell *self);
extern s32 func_0083582c(Unit *u);
extern void func_0086e750(Shell *self);
extern void insertNode_009888d4(void *g, void *n);
extern P(void) data_00c404a0;
void uShell052_vf9(Shell *self)
{
    uShell_vf9(self);
    switch (self->p->step) {
    case 1:
        uShell052_updateShell(self);
        break;
    case 2:
        if (self->p->target && alive(self->p->target) && func_0083582c(self->p->target) == 0) {
            self->p->step++;
            func_0086e750(self);
            break;
        }
    case 3:
        CALL_FPTR(self->base.vt->kill)(&self->base);
        break;
    }
    insertNode_009888d4(data_00c404a0, self->p->node);
}
