#include "types.h"

typedef struct Obj { u8 pad[0x30]; s32 f30; } Obj;
extern void setPosition_00270700(u32 a, u32 *b);

int func_00264cbc(u8 *self, int mode) {
    u8 *o = *(u8 **)(self + 0xa0);
    u8 *t = *(u8 **)(o + 0x5c);
    u32 k;
    if (t != 0) {
        k = *(u32 *)(t + 4) & 7;
        if (k != 2 && k != 1) {
            *(u8 **)(o + 0x5c) = 0;
        } else {
            switch (mode) {
            case 0:
                if (**(u8 **)(t + 0xd5c) == 0) return 0;
                return 1;
            case 1:
                if (*(u8 *)(t + 0xd60) == 0) return 0;
                return 1;
            case 2:
                if (**(u8 **)(t + 0xd5c) == 0) return 0;
                return 1;
            case 3:
                if (**(u8 **)(t + 0xd5c) == 0) return 0;
                return 1;
            default:
                return 1;
            }
        }
    }
    return 0;
}

void func_00264d64(Obj *self)
{
    self->f30 = 0;
}

void func_00264d70(u32 param_1, u32 param_2, u32 *param_3)
{
    if (param_2 == 0)
        return;
    setPosition_00270700(param_2, param_3);
}
