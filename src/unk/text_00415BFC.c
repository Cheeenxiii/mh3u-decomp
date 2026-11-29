#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (*(type *)&(expr))
#define M2C_ERROR(desc) 0
#define M2C_CARRY 0
#define M2C_TRAP_IF(cond) ((void)0)
#define M2C_BREAK() ((void)0)
#define M2C_SYNC() ((void)0)
#define M2C_OVERFLOW(a) 0
#define M2C_STRUCT_COPY(a, b) (a = b)

s32 func_0025a218(s32);
extern s32 data_00c179f8;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef long long M2C_UNK64;
s32 func_0025a218(s32);                             /* extern */

s32 func_00415bfc(u8 *arg0, s32 arg1) {
    

    if (!((*(s32 *)((u8 *)(arg0) + 0x11C)) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) {
        return 0xC;
    }
    
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x10);
    (*(s32 *)((u8 *)(((u8 *)(arg0 + 0x11C))) + 0xC)) = -1;
    (*(s32 *)((u8 *)((((u8 *)(arg0 + 0x11C)) + 0xC)) + 4)) = arg1;
    return 0;
}

s32 func_00415c54(u8 *arg0, s32 arg1) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x11C)) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) {
        return 0xC;
    }
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x10);
    (*(s32 *)((u8 *)((arg0 + 0x11C)) + 0xC)) = arg1;
    return 0;
}

s32 func_00415ca4(u8 *arg0, s8 arg1) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x11C)) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) {
        return 0xC;
    }
    (*(s8 *)((u8 *)(arg0) + 0x121)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 4);
    return 0;
}

s32 func_00415cf4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x124)) != 0x11) {
        return 2;
    }
    if (func_0025a218(data_00c179f8) != 0) { } else {
        (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x40);
        return 0;
    }
    return 0xB;
}

s32 func_00415d38(u8 *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x11C) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) { } else {
        M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) | 8);
        return 0;
    }
    return 0xC;
}
