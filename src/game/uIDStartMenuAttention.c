#include "types.h"
#include "ptr.h"

extern void uID_createProperty();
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
void uIDOptSelectTitle_createProperty(void);

void func_0046b488(u8 *self) {

}

void uIDStartMenuAttention_createProperty(void)
{
    uID_createProperty();
}

void uIDStartMenuAttention_vf58(T *self)
{
    updateState_0054937c(self, 0.0f);
    self->b.st = 1;
    setB14(self, 1);
    CALL_FPTR(self->vt->f70)(self, 0);
}
