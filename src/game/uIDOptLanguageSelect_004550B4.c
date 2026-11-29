#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct T T;
typedef void FnF70(T *, s32);
struct TV { P(void) s[28]; FPTR(FnF70) f70; };
struct T { P(struct TV) vt; struct { u32 a : 14; u32 b14 : 1; u32 c : 1; u32 st : 10; u32 hi : 6; } b; };
extern void updateState_0054937c(T *self, f32 a);
extern void func_00535fa8(T *self, s32 a, s32 b);
extern void *findEntryIndex_00a2dd74(void *self, s32 a);
extern void cGUIInst_playSequence(void *self, s32 a, s32 b);
extern void *func_00a2dd50(void *self, s32 a, s32 b);
extern void setPositionIfChanged(void *self, V4 *v);
/* the bit-14 clear must sit in its own basic block: an if folded after inlining */
static __inline void setB14(T *self, s32 off) { if (!off) self->b.b14 = 1; else self->b.b14 = 0; }
void uIDOptLanguageSelect_vf58(T *self)
{
    V4 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    updateState_0054937c(self, 1.0f);
    func_00535fa8(self, 4, 0);
    { f32 x = 160.0f, y = 70.0f; v.x = x; v.y = y; }
    cGUIInst_playSequence(findEntryIndex_00a2dd74(self, 0xc), 200, 0);
    setPositionIfChanged(func_00a2dd50(self, 0x18, 1), &v);
    self->b.st = 2;
    setB14(self, 1);
    CALL_FPTR(self->vt->f70)(self, 1);
    func_00535fa8(self, 0x21, 0);
    func_00535fa8(self, 0x20, 0);
    func_00535fa8(self, 0x23, 1);
    func_00535fa8(self, 0x22, 1);
}
