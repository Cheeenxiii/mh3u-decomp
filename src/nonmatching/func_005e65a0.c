#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16; typedef short s16;
typedef struct { u8 pad[0x34]; u32 f34; u8 pad2[0x10]; u32 f48; } Pad;
typedef struct { s32 f0; u16 h4; u16 h6; u32 f8; u16 hc; s16 he; u8 pad[0xc]; s32 f1c; s32 f20; } It;
typedef struct { s32 a, b; } R;
extern P(Pad) data_00c1bcb0;
extern s32 isAllReady(void *);
extern s32 isButtonPressed(void *, u32);
extern R func_002d44c8(s32);
extern u16 func_0057bce0(s32, s32, u32, s32, s32, s32);
static __inline u32 btn(void *self, u32 mask)
{
    if (isAllReady(self) == 0 && isButtonPressed(self, mask) == 0 && (data_00c1bcb0->f34 & mask)) return 1;
    return 0;
}
static __inline u32 dir(void *self)
{
    u32 m = 0;
    if (isAllReady(self) == 0) {
        u32 t = data_00c1bcb0->f48 | data_00c1bcb0->f34;
        if (isButtonPressed(self, t) == 0) m = t;
    }
    return m;
}
s32 func_005e65a0(void *self, It *it, u32 fl)
{
    s32 r = 0;
    u32 a = btn(self, 0x10);
    u32 b = btn(self, 0x20);
    u32 m = dir(self) | (fl & 0xf);
    if (a == 0) a = (fl & 0x10) >> 4;
    if (b == 0) b = (fl & 0x20) >> 5;
    if (a) {
        if (it->f8 & (1 << it->h4)) {
            func_002d44c8(2);
        } else {
            r = 1;
            if (it->f1c != -1) func_002d44c8(it->f1c);
        }
    } else if (b) {
        r = 2;
        func_002d44c8(1);
    } else if (m & 3) {
        it->h4 = func_0057bce0((s16)it->h4, it->he, m, 1, 2, it->f20);
    }
    return r;
}
