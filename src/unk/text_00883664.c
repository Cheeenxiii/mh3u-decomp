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
M2C_UNK func_004ed8cc(M2C_UNK);                     /* extern */
M2C_UNK func_004ed8ec(M2C_UNK);                     /* extern */

void setFlags_00883664(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    
    s32 temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14) & 1;
    if (arg1 & 1) {
        if (temp_r0 == 0) {
            func_004ed8cc(0);
        }
    } else if (temp_r0 != 0) {
        func_004ed8ec(0);
    }
    
    if (arg1 & 2) {
        if (((s32)(M2C_FIELD(arg0, s32 *, 0x14) & 2)) == 0) {
            func_004ed8cc(3);
        }
    } else if (((s32)(M2C_FIELD(arg0, s32 *, 0x14) & 2)) != 0) {
        func_004ed8ec(3);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x14) & 4;
    if (arg1 & 4) {
        if (temp_r0_3 == 0) {
            func_004ed8cc(1);
            func_004ed8cc(2);
        }
    } else if (temp_r0_3 != 0) {
        func_004ed8ec(1);
        func_004ed8ec(2);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
