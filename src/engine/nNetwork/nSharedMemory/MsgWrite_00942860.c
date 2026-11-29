#include "types.h"

void func_003e90dc(u8 *self, s32 arg1, f32 farg0);
void func_0094a1d8(u8 *self, s32 arg1, s32 arg2);
void initRays(s32 arg0);
extern u8 *data_00ca8950;
void func_0094a284(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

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
