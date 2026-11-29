#include "ptr.h"
typedef int s32; typedef float f32;
typedef struct Obj Obj;
typedef void FnF70(Obj *, s32);
struct Obj { struct { P(void) p[28]; FPTR(FnF70) f70; } *vt; };
extern void updateState_0054937c(Obj *, f32);
extern void func_002b196c(Obj *, s32, s32, void *);
void func_002b1918(Obj *self, s32 a, s32 b) {
    void *z = 0;
    CALL_FPTR(self->vt->f70)(self, 1);
    updateState_0054937c(self, 0.0f);
    func_002b196c(self, a, b, z);
}
