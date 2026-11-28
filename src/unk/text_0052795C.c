#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f2c; u8 pad2[0xc]; void *f3c; } Obj;
extern void func_0052dedc(void *o);
extern void func_00530678(void *o);
extern void func_0052df10(void *o);
s32 func_0051b8dc();

void func_0052795c(Obj *self)
{
    if (self->f3c)
        func_0052dedc(self->f3c);
    if (self->f2c)
        func_00530678(self->f2c);
}

void func_00527988(Obj *self)
{
    if (self->f3c)
        func_0052df10(self->f3c);
    if (self->f2c)
        func_00530678(self->f2c);
}

void hasItem(u8 *arg0, u32 arg1) {
    if (((u32) (*(u32 *)((u8 *)(arg0) + 0x3D8)) > arg1) && (*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x3E4)) + (arg1 * 4)) != 0)) {
        func_0051b8dc();
    }
}

u8 *func_005279d8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xF8));
    }
    return var_r0;
}

u8 *func_005279e8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x100));
    }
    return var_r0;
}

u8 *func_005279f8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xFC));
    }
    return var_r0;
}
