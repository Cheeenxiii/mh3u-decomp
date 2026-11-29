#include "types.h"

s32 clearMemory(s32, u32);
s32 func_0010c74c();
s32 func_0010c7d8(u8 *);
typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_003c58e8(O *self, int a, int b) { return self->vt[0x20 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;
void func_003230a4(Obj *self, s32 on);
void func_003230bc(Obj *self, s32 on);

s32 func_003c586c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x50));
}

s32 MtBlockAllocator_vf8(u8 *arg0, u32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r5;
    u32 temp_r0;

    func_0010c74c();
    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x50));
    var_r5 = 0;
    if (arg1 <= temp_r0) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x58));
        if (temp_r1 != 0) {
            temp_r1_2 = temp_r1 - 1;
            (*(s32 *)((u8 *)(arg0) + 0x58)) = temp_r1_2;
            var_r5 = ((s32 *)(*(s32 *)((u8 *)(arg0) + 0x5C)))[temp_r1_2];
            (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (temp_r0 + (*(s32 *)((u8 *)(arg0) + 4)));
        }
    }
    func_0010c7d8(arg0);
    if (((*(u16 *)((u8 *)(arg0) + 0x36)) & 0x80) && (var_r5 != 0)) {
        clearMemory(var_r5, arg1);
    }
    return var_r5;
}

