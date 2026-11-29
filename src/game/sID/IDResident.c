#include "types.h"

void func_00525744(s32 arg0);
s64 func_00528870();
void func_00541168(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b04900;
extern s32 data_00c406a0;
extern s32 data_00ca8924;
extern void **data_00ca8980;
extern s32 rGUIFont_DTI;
typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_00520b24(O *self, int a, int b) { return self->vt[0x28 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;
void func_003230a4(Obj *self, s32 on);
void func_003230bc(Obj *self, s32 on);

void sID_IDResident_vf8(u8 *self, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    (*(u8 **)((u8 *)(self) + 4)) = arg4;
    func_00528870(self, arg4, /* s64+0x0 */ arg2, /* s64+0x4 */ arg3);
    if ((*(s32 *)((u8 *)(self) + 0x5C)) == 0) {
        temp_r0 = (*(s32 (**)(void **, s32 *, s32 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rGUIFont_DTI, &data_00b04900, 1);
        (*(s32 *)((u8 *)(self) + 0x5C)) = temp_r0;
        func_00541168(data_00ca8924, temp_r0, 0);
    }
    func_00525744(data_00c406a0);
    temp_r0_2 = (*(void **(**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x28))(self, 3, 0);
    (*(void ***)((u8 *)(self) + 0x54)) = temp_r0_2;
    (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
    temp_r0_3 = (*(void **(**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x28))(self, 4, 0);
    (*(void ***)((u8 *)(self) + 0x58)) = temp_r0_3;
    (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0xD8))(temp_r0_3);
}

