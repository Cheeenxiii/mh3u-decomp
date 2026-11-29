#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
typedef struct { u8 pad[0x4d2]; struct { s16 a; s16 b; } t[0x24]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern u32 uPlayerTest_getActionNoFromId(Self *, u32);
static __inline s32 get(Self *self, u32 i) { if (i < 0x24) return self->d->t[i].a; return 0; }
s32 uPlayerTest_getJointIndex(Self *self, u32 id) {
    u32 i = uPlayerTest_getActionNoFromId(self, id);
    if (i == 0xffff) return 0;
    if (i & 0x80) return get(self, (i & 0x7f) + 0x1b);
    return get(self, i);
}
