#include "types.h"

typedef struct P { u8 pad[0x3c]; void *f3c; u8 pad2[0x350 - 0x40]; u16 ids[5]; u8 pad3[0x36e - 0x35a]; u8 slot[5]; } P;
typedef struct Sub { P *p; } Sub;
typedef struct Self { u8 pad[0xaf98]; Sub sub; } Self;
typedef struct G { u8 pad[0x191]; u8 f191; } G;
extern G *data_00c3b978;
static __inline P *getP(Sub *s) { return s->p; }

u16 func_006350f0(s32 arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C));
    if (var_r0 != NULL) {
        return *(u16 *)((u8 *)(var_r0) + 0x25E);
    }
    return (u16) var_r0;
}

s32 getSlotIndexById(Self *self, u32 id)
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
            r = ((u8 *)((P *)(getP(&self->sub))))[i + 0x373];
        }
    }
    return r;
}
