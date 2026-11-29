#include "ptr.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x70]; u32 f70; } Obj;
typedef struct { u8 pad[8]; P(Obj) f8; P(Obj) fc; P(Obj) f10; u8 p2[8]; P(Obj) f1c; P(Obj) f20; u8 p3[0x14]; u32 f38; u32 f3c; } Self;
extern void setState_0051ed50(Self *, u32, u32);
void updateFlag(Self *self) {
    Obj *o; u32 v;
    if (self->f8) {
        if (self->f3c >= 2) goto on;
            if (self->fc) self->fc->f70 &= ~1;
            if (self->f10) self->f10->f70 &= ~1;
            if (self->f1c) self->f1c->f70 &= ~1;
            if (self->f20) self->f20->f70 &= ~1;
            o = self->f8; v = o->f70 & ~1;
        st:
            o->f70 = v;
    }
tail:
    setState_0051ed50(self, (u16)self->f38, (u16)self->f3c);
    return;
on:
            if (self->fc) self->fc->f70 |= 1;
            if (self->f10) self->f10->f70 |= 1;
            if (self->f1c) self->f1c->f70 |= 1;
            if (self->f20) self->f20->f70 |= 1;
            o = self->f8; v = o->f70 | 1;
    goto st;
}
