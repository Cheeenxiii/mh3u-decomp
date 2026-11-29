#include "types.h"
typedef struct { u8 pad[0x2c]; s32 f2c; s32 f30; s32 f34; } Sub;
typedef struct { u8 pad[0x1e6c]; Sub sub; u8 pad2[0x1fd0 - 0x1e6c - 0x38]; u16 f1fd0; u8 f1fd2; } S;
static __inline void reset(Sub *s) { s->f2c = 0; s->f34 = 0; s->f30 = 0; }
static __inline void apply(Sub *s, u8 mode)
{
    reset(s);
    switch (mode) {
    case 0: break;
    case 1: s->f2c = 0xc000; break;
    case 2: s->f34 = 0x8000; break;
    }
}
s32 func_006a7af4(S *self, s32 id)
{
    s32 r = id;
    Sub *sub = &self->sub;
    u8 mode = 0;
    switch (id) {
    case 0xd2: r = 0x1a; mode = 2; break;
    case 0x42: r = 0x42; mode = 2; break;
    case 0x1d: r = 0x1d; mode = 2; break;
    case 0x3c: r = 0x3c; mode = 2; break;
    case 0x3f: r = 0x3f; mode = 2; break;
    case 0x40: r = 0x40; mode = 2; break;
    case 0xca: r = 0x5; mode = 2; break;
    case 0x44: r = 0x44; mode = 2; break;
    case 0x45: r = 0x45; mode = 2; break;
    case 0xc9: r = 0x1; mode = 2; break;
    case 0xcb: r = 0x7; mode = 2; break;
    case 0xcc: r = 0x8; mode = 2; break;
    case 0xcd: r = 0x9; mode = 2; break;
    case 0xd1: r = 0x10; mode = 2; break;
    case 0xee: r = 0xee; mode = 2; break;
    case 0x4e2: r = 0xfa; mode = 2; break;
    case 0xd3: r = 0xd3; mode = 2; break;
    case 0xd6: r = 0x21; mode = 2; break;
    case 0x43: mode = 2; r = 0x43; break;
    case 0x12: r = 1; break;
    case 0x15: r = 0x11; break;
    case 0x24: r = 0x24; mode = 1; break;
    case 0x20: r = 0x20; mode = 1; break;
    case 0x36: r = 0x36; mode = 1; break;
    case 0xe7: r = 0x4; mode = 1; break;
    case 0xef: r = 0xef; mode = 1; break;
    case 0xe8: r = 0x2; mode = 1; break;
    case 0xeb: r = 0xeb; mode = 1; break;
    case 0xec: r = 0xec; mode = 1; break;
    case 0xf0: r = 0xf0; mode = 1; break;
    case 0x4b1: case 0xde: r = 0x1; mode = 1; break;
    case 0xe0: r = 0x5; mode = 1; break;
    case 0xe1: r = 0x7; mode = 1; break;
    case 0xe2: r = 0x8; mode = 1; break;
    case 0xe3: r = 0x9; mode = 1; break;
    case 0xdd: r = 0xdd; mode = 1; break;
    case 0xdf: r = 0xdf; mode = 1; break;
    }
    apply(sub, mode);
    self->f1fd0 = id;
    self->f1fd2 = mode;
    return r;
}
