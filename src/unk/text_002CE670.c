#include "types.h"
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef long long M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (*(type *)&(expr))
#define M2C_ERROR(desc) 0
#define M2C_CARRY 0
#define M2C_TRAP_IF(cond) ((void)0)
#define M2C_BREAK() ((void)0)
#define M2C_SYNC() ((void)0)
#define M2C_OVERFLOW(a) 0
#define M2C_STRUCT_COPY(a, b) (a = b)
void func_002ce670(u8 *arg0, u8 *arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
    temp_r2_2 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r2_2;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r2_2;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r2_2;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r2_2;
    temp_r2_3 = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r2_3;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r2_3;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r2_3;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r2_3;
    temp_r2_4 = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r2_4;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r2_4;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r2_4;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r2_4;
    temp_r2_5 = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r2_5;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r2_5;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r2_5;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r2_5;
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
