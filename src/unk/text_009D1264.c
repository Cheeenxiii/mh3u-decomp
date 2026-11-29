#include "ptr.h"
typedef int s32; typedef unsigned char u8; typedef unsigned int u32;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 pad[8]; u8 f8; u8 p9[7]; P(void) o; u8 p14[0x1c]; u8 f30[4]; } Q;
typedef struct { u8 pad[0x30]; P(Q) q; } Self;
extern P(G) data_00c42554;
extern void func_00829950(void *, s32, void *, s32);
extern s32 func_002d2078(void *);
void sendMessage(Self *self, u32 msg) {
    void *o;
    if (self->q->f8 != data_00c42554->fee) return;
    o = self->q->o;
    if (o == 0) return;
    switch (msg) {
    case 0: func_00829950(o, 0x20, self->q->f30, -1); break;
    case 1: func_00829950(o, func_002d2078(self->q->f30) ? 0xf0 : 0x28, self->q->f30, -1); break;
    case 2: func_00829950(o, func_002d2078(self->q->f30) ? 0xf1 : 0x29, self->q->f30, -1); break;
    case 3: func_00829950(o, 0x1b, self->q->f30, -1); break;
    case 4: func_00829950(o, 0x25, self->q->f30, -1); break;
    case 5: func_00829950(o, func_002d2078(self->q->f30) ? 0xed : 0x25, self->q->f30, -1); break;
    case 6: func_00829950(o, 0x17, self->q->f30, -1); break;
    case 7: func_00829950(o, 0x7, self->q->f30, -1); break;
    case 8: func_00829950(o, 0x11, self->q->f30, -1); break;
    case 9: func_00829950(o, 0x27, self->q->f30, -1); break;
    case 10: func_00829950(o, 0x17, self->q->f30, -1); break;
    case 11: func_00829950(o, 0x9, self->q->f30, -1); break;
    case 12: func_00829950(o, 0x39, self->q->f30, -1); break;
    case 13: func_00829950(o, 0x21, self->q->f30, -1); break;
    case 14: func_00829950(o, 0x1e, self->q->f30, -1); break;
    case 15: func_00829950(o, 0x23, self->q->f30, -1); break;
    case 16: func_00829950(o, 0x26, self->q->f30, -1); break;
    case 17: func_00829950(o, 0xa2, self->q->f30, -1); break;
    case 18: func_00829950(o, 0x25, self->q->f30, -1); break;
    case 19: func_00829950(o, 0x2b, self->q->f30, -1); break;
    }
}
