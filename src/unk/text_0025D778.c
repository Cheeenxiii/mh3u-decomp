#include "types.h"

void makeWorldMatrix(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void setTargetPosition(u8 *arg0, u8 *arg1);
extern u8 data_00d69688;

void func_0025d778(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x40) {
        (*(s32 *)((u8 *)(arg0) + 0x10C)) = arg1;
    }
}

void func_0025d788(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    makeWorldMatrix(arg0, &data_00d69688, arg2, arg3);
    (*(s32 *)((u8 *)(arg0) + 0x114)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x114)) & ~0x0F000000) | (0x0F000000 & (arg4 << 0x18)));
    setTargetPosition(arg0, arg1);
}

void func_0025d7cc(u8 *arg0, s16 arg1) {
    (*(s16 *)((u8 *)(arg0) + 0x114)) = arg1;
}
