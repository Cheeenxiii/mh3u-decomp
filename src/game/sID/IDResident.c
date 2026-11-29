#include "types.h"
#include "ptr.h"

void func_00525744(s32 arg0);
s64 func_00528870();
void func_00541168(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b04900;
extern s32 data_00c406a0;
extern s32 data_00ca8924;
extern P(void *) data_00ca8980;
extern s32 rGUIFont_DTI;
typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_00520b24(O *self, int a, int b) { return self->vt[0x28 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;
void func_003230a4(Obj *self, s32 on);
void func_003230bc(Obj *self, s32 on);

typedef s32 VFnC(void **, s32 *, s32 *, s32);
typedef void **VFnA(u8 *, s32, s32);
typedef s32 VFn36(void *);
void sID_IDResident_vf8(u8 *self, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    LDP(u8, self, 4) = arg4;
    func_00528870(self, arg4, /* s64+0x0 */ arg2, /* s64+0x4 */ arg3);
    if (LD(s32, self, 0x5C) == 0) {
        temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rGUIFont_DTI, &data_00b04900, 1);
        LD(s32, self, 0x5C) = temp_r0;
        func_00541168(data_00ca8924, temp_r0, 0);
    }
    func_00525744(data_00c406a0);
    temp_r0_2 = VCALL(self, 0xA, VFnA)(self, 3, 0);
    LDP(void *, self, 0x54) = temp_r0_2;
    VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    temp_r0_3 = VCALL(self, 0xA, VFnA)(self, 4, 0);
    LDP(void *, self, 0x58) = temp_r0_3;
    VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
}

