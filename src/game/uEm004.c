#include "types.h"

s32 uEnemy_vf44();
typedef struct Info { u8 b0, b1, b2, b3; } Info;
typedef struct Obj { u8 pad[0x1a48]; Info *info; } Obj;
extern s32 uEnemy_vf79(Obj *self, s32 n);

void uEm004_vf44(s32 arg0) {
    uEnemy_vf44();
    (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x2A4)) = 0;
    (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x2A8)) = 0;
}

s32 uEm004_vf79(Obj *self, s32 n)
{
    s32 r = uEnemy_vf79(self, n);
    if (n != 0x40) {
        if (n == 0x41 && self->info->b3 == 0x34) r = 1;
    } else if (self->info->b3 == 4) r = 1;
    return r;
}
