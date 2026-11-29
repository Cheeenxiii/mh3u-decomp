#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x3c]; P(void) f3c; u8 pad2[0x350 - 0x40]; u16 ids[5]; u8 pad3[0x36e - 0x35a]; u8 slot[5]; } P;
typedef struct Sub { P(P) p; } Sub;
typedef struct Self { u8 pad[0xaf98]; Sub sub; } Self;
typedef struct G { u8 pad[0x191]; u8 f191; } G;
extern P(G) data_00c3b978;
static __inline P *getP(Sub *s) { return s->p; }
s32 findItemSlotIndex(Self *self, u32 id)
{
    
    u32 i;
    s32 r = 0;
    if (data_00c3b978->f191 != 1) {
        
        if (((P *)(getP(&self->sub))) != 0 && ((P *)(getP(&self->sub)))->f3c != 0) {
            if (((P *)(getP(&self->sub)))->ids[0] == id) i = 0;
            else if (((P *)(getP(&self->sub)))->ids[1] == id) i = 1;
            else if (((P *)(getP(&self->sub)))->ids[2] == id) i = 2;
            else if (((P *)(getP(&self->sub)))->ids[3] == id) i = 3;
            else if (((P *)(getP(&self->sub)))->ids[4] == id) i = 4;
            else return r;
            r = ((u8 *)((P *)(getP(&self->sub))))[i + 0x36e];
        }
    }
    return r;
}
