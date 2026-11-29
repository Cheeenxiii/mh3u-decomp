#include "types.h"

void makeWorldMatrix(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void setTargetPosition(u8 *arg0, u8 *arg1);
extern u8 data_00d69688;

void func_0025d788(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    makeWorldMatrix(arg0, &data_00d69688, arg2, arg3);
    (*(s32 *)((u8 *)(arg0) + 0x114)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x114)) & ~0x0F000000) | (0x0F000000 & (arg4 << 0x18)));
    setTargetPosition(arg0, arg1);
}
