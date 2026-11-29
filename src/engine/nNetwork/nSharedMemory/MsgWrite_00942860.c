#include "types.h"

void func_003e90dc(u8 *self, s32 arg1, f32 farg0);
void func_0094a1d8(u8 *self, s32 arg1, s32 arg2);
void initRays(s32 arg0);
extern u8 *data_00ca8950;
void func_0094a284(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void cancelRayY(u8 *arg0, s32 arg1);
void func_0094a398(u8 *arg0, s32 arg1, s32 arg2);
void func_0094a444(u8 *arg0, s32 arg1, s32 arg2);
s32 func_009497b4(u8 *, s32, s32);
s32 setFlag_00945844(s32, s32, s32, s32);
s32 func_009485c8(s32, s32);
s32 updateActiveSlots(s32, s32);
void func_00948150(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_00942860(u8 *arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4))) + 0xe70)) = 1;
}

void nNetwork_nSharedMemory_MsgWrite_vf84(u8 *self, s32 arg1, s32 arg2) {
    initRays((*(s32 *)((u8 *)(data_00ca8950) + 0x64)));
    func_003e90dc((*(u8 **)((u8 *)(self) + 4)) + 4, 2, 0.0f);
    func_0094a1d8((*(u8 **)((u8 *)(self) + 4)), 0, arg2);
}

void nNetwork_nSharedMemory_MsgWrite_vf87(u8 *self, s32 arg1, s32 arg2) {
    func_003e90dc((*(u8 **)((u8 *)(self) + 4)) + 4, 3, 0.0f);
    func_0094a284((*(u8 **)((u8 *)(self) + 4)), 0, 0, arg2);
}

void func_009428f8(u8 *self) {

}

void func_009428fc(u8 *arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4))) + 0xe70)) = 1;
}

void func_0094290c(u8 *self, s32 arg1) {
    u8 *temp_r0;

    if (arg1 >= 0) {
        temp_r0 = (*(u8 **)((u8 *)(data_00ca8950) + 0x64));
        if (temp_r0 != NULL) {
            cancelRayY(temp_r0, arg1);
        }
    }
}

void nNetwork_nSharedMemory_MsgWrite_vf80(u8 *self, s32 arg1, s32 arg2) {
    func_003e90dc((*(u8 **)((u8 *)(self) + 4)) + 4, 2, 0.0f);
    func_0094a398((*(u8 **)((u8 *)(self) + 4)), 0, arg2);
}

void nNetwork_nSharedMemory_MsgWrite_vf82(u8 *self, s32 arg1, s32 arg2) {
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(self) + 4));
    if ((*(s32 *)((u8 *)(((*(s32 *)((u8 *)(temp_r0) + 0xE18)) + 0x7800)) + 0x21C)) & 1) {
        var_r1 = 3;
    } else {
        var_r1 = 2;
    }
    func_003e90dc(temp_r0 + 4, var_r1, 0.0f);
    func_0094a444((*(u8 **)((u8 *)(self) + 4)), 0, arg2);
}

void func_009429bc(u8 *self, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    

    
    temp_r1 = (*(s32 *)((u8 *)(((u8 *)((u8 *) ((*(s32 *)((u8 *)((*(void **)((u8 *)(self) + 4))) + 0xE18)) + 0x7800)))) + 0x21C));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 2;
    } else {
        var_r1 = temp_r1 & ~2;
    }
    (*(s32 *)((u8 *)(((u8 *)((u8 *) ((*(s32 *)((u8 *)((*(void **)((u8 *)(self) + 4))) + 0xE18)) + 0x7800)))) + 0x21C)) = var_r1;
}

void nNetwork_nSharedMemory_MsgWrite_vf69(u8 *arg0, s32 arg1, s32 arg2) {
    setFlag_00945844((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE18)), arg1, func_009485c8((*(s32 *)((u8 *)(data_00ca8950) + 0x64)), arg2 + 4), arg2);
    updateActiveSlots((*(s32 *)((u8 *)(data_00ca8950) + 0x68)), arg1);
    func_009497b4((*(void **)((u8 *)(arg0) + 4)), arg1, arg2);
}

void func_00942a4c(u8 *self, s32 *arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    *arg1 = (*(s32 *)((u8 *)((*(void **)((u8 *)(self) + 4))) + 0xE68));
    temp_r0 = (*(void **)((u8 *)(self) + 4));
    (*(s32 *)((u8 *)(temp_r0) + 0xE68)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0xE68)) + 1);
    func_00948150((*(u8 **)((u8 *)(data_00ca8950) + 0x64)), *arg1, arg2, arg3);
}
