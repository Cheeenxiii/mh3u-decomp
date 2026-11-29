#include "types.h"
typedef struct { u8 pad[0xfc]; s32 ffc; } O;
extern void *findEntryIndex_00a2dd74(void *, s32);
extern void cGUIInst_playSequence(void *, s32, s32);
static __inline void sid(void *e, s32 v, s32 z) { if (e == 0) return; cGUIInst_playSequence(e, v, z); }
static void set(void *self, O *o, s32 v)
{
    sid(findEntryIndex_00a2dd74(self, o->ffc), v, 0);
}
void func_00535c4c(void *self, O *o, s32 v)
{
    if (o) set(self, o, v);
}
