#include "types.h"

s32 func_00417fc0(u8 *);
s32 func_00526104(void **, s32, s32);
extern void **data_00c406a0;

void func_004185fc(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
    (*(s32 *)((u8 *)(arg0) + 0x330)) = -1;
    func_00417fc0(arg0);
    func_00526104(data_00c406a0, -1, 2);
}
