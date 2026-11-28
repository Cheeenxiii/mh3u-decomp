#include "types.h"
typedef struct Obj Obj;
typedef struct Vt { void *s[10]; s32 (*f28)(Obj *self, s32 id, s32 x); } Vt;
struct Obj { Vt *vt; u32 f4; u8 pad[0x54 - 8]; u32 f54; };
extern void func_00528870(Obj *self, u32 a1, u32 a2, u32 a3);
s32 sID_IDArena_vf8(Obj *self, u32 a1, u32 a2, u32 a3, u32 a5)
{
    self->f4 = a5;
    func_00528870(self, a1, a2, a3);
    self->vt->f28(self, 1, 0);
    self->f54 = self->vt->f28(self, 9, 0);
    self->vt->f28(self, 10, 0);
    return self->vt->f28(self, 6, 0);
}
