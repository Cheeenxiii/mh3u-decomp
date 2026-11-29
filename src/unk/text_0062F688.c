#include "ptr.h"
typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 pad[0x191]; u8 f191; } A;
typedef struct { u16 n; u8 p[8]; u8 fa; } Sub;
typedef struct { u8 pad[0x4af8]; Sub s; } B;
extern P(A) data_00c3b978;
extern P(B) data_00c406c0;
static __inline s32 chk(Sub *s) { if (s->fa == 1 && s->n != 0) return 1; return 0; }
s32 func_0062f688(void) {
    Sub *s = &data_00c406c0->s;
    if (data_00c3b978->f191 == 1 && s->fa == 1 && s->n != 0) return 1;
    return 0;
}
