#include "types.h"

typedef struct Obj { u8 pad[0x34]; void *f34; } Obj;
extern __softfp void setEntry_00534418(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

u8 *func_00523bd4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x28));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

u8 *func_00523be4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xBC));
    }
    return var_r0;
}

u8 *func_00523bf4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

u8 *func_00523c04(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x34));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x324));
    }
    return var_r0;
}

__softfp void func_00523c14(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    if (self->f34)
        setEntry_00534418(self->f34, a, b, c, x, y, z);
}
