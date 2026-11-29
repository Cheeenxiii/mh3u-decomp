#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef s32 FnF28(Obj *self, s32 id, s32 x);
typedef struct Vt { P(void) s[10]; FPTR(FnF28) f28; } Vt;
struct Obj { P(Vt) vt; u32 f4; u8 pad[0x54 - 8]; u32 f54; };
extern void func_00528870(Obj *self, u32 a1, u32 a2, u32 a3);
s32 sID_IDArena_vf8(Obj *self, u32 a1, u32 a2, u32 a3, u32 a5)
{
    self->f4 = a5;
    func_00528870(self, a1, a2, a3);
    CALL_FPTR(self->vt->f28)(self, 1, 0);
    self->f54 = CALL_FPTR(self->vt->f28)(self, 9, 0);
    CALL_FPTR(self->vt->f28)(self, 10, 0);
    return CALL_FPTR(self->vt->f28)(self, 6, 0);
}
