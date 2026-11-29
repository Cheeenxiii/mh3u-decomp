#include "types.h"
#include "ptr.h"

s32 uEnemy_vf44();
typedef struct Info { u8 b0, b1, b2, b3; } Info;
typedef struct Obj { u8 pad[0x1a48]; P(Info) info; } Obj;
extern s32 uEnemy_vf79(Obj *self, s32 n);
extern int func_008559a4(int param_1, int param_2);

s32 uEm009_vf79(Obj *self, s32 n)
{
    s32 r = uEnemy_vf79(self, n);
    if (n != 0x40) {
        if (n == 0x41 && self->info->b3 == 0x37) r = 1;
    } else if (self->info->b3 == 9) r = 1;
    return r;
}

int func_006e4a14(int param_1)
{
    return func_008559a4(param_1, 6) != 0;
}
