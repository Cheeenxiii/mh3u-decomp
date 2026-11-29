#include "types.h"
typedef struct { u8 pad[0xda]; u8 fda, fdb; u8 pad2[0xf7 - 0xdc]; u8 ff7, ff8, ff9, ffa; u8 pad3[0xaf8 - 0xfb]; u8 faf8, faf9; } P;
typedef struct { u8 pad[0x1a48]; P *p; } S;
extern s32 canUseItem(S *, u8, u8);
s32 checkStageChange(S *self)
{
    P **pp = &self->p;
    P *p = *pp;
    if ((p->faf8 & 1) && p->fdb != p->faf9 && canUseItem(self, p->fda, p->faf9)) {
        (*pp)->ff7 = 1;
        (*pp)->ff9 = 6;
        (*pp)->ffa = (*pp)->faf9;
        return 1;
    }
    return 0;
}
