#include "types.h"
#include "ptr.h"
typedef struct Unit { P(void) vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; } Unit;
typedef struct Shell { Unit base; u8 pad[0x42c - 8]; P(void) f46c; P(void) f470; } Shell;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }
extern P(void) data_00ca8920;
extern void func_00166c10(void *g, void *p);
void uShell053_vf16(Shell *self)
{
    die(&self->base);
    func_00166c10(data_00ca8920, self->f46c);
    func_00166c10(data_00ca8920, self->f470);
}
