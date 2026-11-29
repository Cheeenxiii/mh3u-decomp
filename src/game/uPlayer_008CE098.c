#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
typedef struct { u8 pad[0x4d0]; struct { u16 id; s16 n; } t[0x1b]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern u8 *func_0057ab4c(u32);
static __inline s32 ok(Self *self, u16 i) {
    if (self->d->t[i].n > 0) {
        u16 id = self->d->t[i].id;
        u8 *it = func_0057ab4c(id);
        if (id != 0) {
            if ((it[2] & 8) && it[0] != 1 && it[0] != 4) return 1;
        }
    }
    return 0;
}
u32 uPlayer_searchJointNo(Self *self, u16 a, s32 back) {
    u16 n; u16 i;
    if (back == 0) {
        for (i = a, n = 0; n < 0x1b; n++) {
            i++;
            if (i >= 0x1b) i = 0;
            if (ok(self, i)) return i;
        }
    } else {
        for (i = a, n = 0; n < 0x1b; n++) {
            if (i == 0) i = 0x1a; else i--;
            if (ok(self, i)) return i;
        }
    }
    return 0;
}

