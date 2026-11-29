#include "types.h"
#include "ptr.h"
typedef struct E { u8 p[0x1c]; f32 fc; } E;
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; u8 b[0x50]; P(u8) p100; } Obj;
extern Obj *func_00264fc4(Obj *self);
extern void rGUI_zeroMemory(void *p, u32 n);
extern P(void) data_00b4e1b8;
static __inline u8 *ector(u8 *e) { ((E *)e)->fc = 0.0f; ((E *)(e + 0x10))->fc = 0.0f; return e; }
Obj *func_001c6be0(Obj *self){ u8 *q; self = func_00264fc4(self); self->vt = &data_00b4e1b8; ector(self->b); q = self->b; self->p100 = q; rGUI_zeroMemory(q, 0x50); self->ac = 0x1a; return self; }
