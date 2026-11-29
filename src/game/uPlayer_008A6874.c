#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { u8 pad[0x42]; u8 f42; u8 pad2[0x118 - 0x43]; u32 f118; u8 pad3[0x178 - 0x11c]; u32 f178; u8 pad4[0x684 - 0x17c]; u16 h684; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern void func_008b3b28(Self *, s32);
extern s32 func_008b075c(Self *, s32);
extern void func_008a5a90(Self *, s32, s32, u32);
static void go(Self *self, s32 a, s32 b, u32 c)
{
    self->d->f42 = 1;
    func_008a5a90(self, a, b, c);
}
static __inline void setDir(Self *self)
{
    D *d = self->d;
    u32 v = d->h684;
    d->f118 = v;
    self->d->f178 = v;
}
static __inline void setDirRev(Self *self)
{
    D *d = self->d;
    u32 v = (u16)(d->h684 + 0x8000);
    d->f118 = v;
    self->d->f178 = v;
}
void func_008a6874(Self *self, u32 ang, s32 mot, s32 mot2, u32 mode, s32 flag)
{
    u32 fl;
    if (flag == 0) fl = 0xc; else fl = 0x8c;
    if (mot == 2 || mot == 4 || mot == 6 || mot == 0x1a || mot == 0xe || mot == 0x3b || mot == 0xf || mot == 0x24 || mot == 0x3c || mot == 0x25 || mot == 0x4a || mot == 0x4b || mot == 0x12)
        func_008b3b28(self, 0);
    if (func_008b075c(self, 0xfc)) {
        switch (mot) {
        case 2: case 3:
            mot = 0; mot2 = 1; break;
        case 8: case 9:
            mot = 0xa; mot2 = 0xb; break;
        case 4: case 5: case 6: case 7:
            mot = 0x1a; mot2 = 0x26; break;
        case 0xc: case 0xd: case 0x37: case 0x38: case 0x39: case 0x3a:
            mot = 0x27; mot2 = 0x28; break;
        case 0xe: case 0x10: case 0x13: case 0x24:
            return;
        }
    }
    switch (mode) {
    case 0:
        if (ang <= 0x8000) go(self, 6, mot, fl);
        else go(self, 6, mot2, fl);
        break;
    case 1: case 5:
        if (ang > 0x8000) goto rev;
    case 2:
        setDir(self);
        go(self, 6, mot, fl);
        break;
    case 3:
    rev:
        setDirRev(self);
        go(self, 6, mot2, fl);
        break;
    case 4:
        setDir(self);
        go(self, 7, mot, fl);
        break;
    }
}
