#include "types.h"

s64 func_00528870();
typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_0053332c(O *self, int a, int b) { return self->vt[0x28 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;
void func_003230a4(Obj *self, s32 on);
void func_003230bc(Obj *self, s32 on);

void sID_IDResult_vf8(u8 *self, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    (*(s32 *)((u8 *)(self) + 4)) = arg4;
    func_00528870(self, arg1, /* s64+0x0 */ arg2, /* s64+0x4 */ arg3);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x28))(self, 1, 0);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x28))(self, 2, 0);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x28))(self, 3, 0);
}

