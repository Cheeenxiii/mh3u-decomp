#include "ptr.h"
typedef unsigned char u8; typedef short s16; typedef int s32;
typedef struct { u8 pad[0xfc]; s32 ffc; } Item;
typedef struct { u8 pad[0x6a0]; P(Item) f6a0; u8 p2[0xa]; s16 f6ae; } Self;
extern void *findEntryIndex_00a2dd74(Self *, s32);
extern void cGUIInst_playSequence(void *, s32, s32);
static __inline void upd(Self *self, Item *it, s32 id) {
    if (it) {
        void *e = findEntryIndex_00a2dd74(self, it->ffc);
        if (e) cGUIInst_playSequence(e, id, 0);
    }
}
void func_0027b100(Self *self, Item *it, s32 n) {
    upd(self, it, n + 2);
    self->f6a0 = it;
    self->f6ae = n;
}
