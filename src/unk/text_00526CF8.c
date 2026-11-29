#include "types.h"

typedef struct S { u8 pad[0x24]; void *a[0xd]; } S;
extern s32 isFull(void *p);
static __inline void *at(S *self, u32 i) { if (i < 0xd) return self->a[i]; return 0; }
typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052dce0(void *p);

u8 *func_00526cf8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xAC));
    }
    return var_r0;
}

u8 *func_00526d08(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xE8));
    }
    return var_r0;
}

u8 *func_00526d18(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xDC));
    }
    return var_r0;
}

u8 *func_00526d28(u8 *arg0) {
    u8 *temp_r1;
    u8 *var_r0;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (temp_r1 != NULL) {
        return (*(void **)((u8 *)(temp_r1) + 0x110));
    }
    var_r0 = (*(void **)((u8 *)(arg0) + 0x50));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

s32 func_00526d48(S *self)
{
    u32 i;
    for (i = 0; i < 0xd; i++) {
        void *p = at(self, i);
        if (p && isFull(p)) return 1;
    }
    return 0;
}

void func_00526d98(Obj *self)
{
    if (self->f3f4)
        func_0052dce0(self->f3f4);
}
