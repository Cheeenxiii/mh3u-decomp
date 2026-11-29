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

typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef long long M2C_UNK64;
u8 *func_0057ab30();                              /* extern */
extern u32 *data_00c43360;
extern void **data_00c406a0;

s8 func_0057c31c(void *self, s32 arg1) {
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = func_0057ab30();
    var_r1 = 0;
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, u8 *, 8) != 0) {
            if (arg1 == 0) {
                return M2C_FIELD(temp_r0, s8 *, 9);
            }
            var_r1 = 1;
            goto block_6;
        }
block_6:
        if ((M2C_FIELD(temp_r0, u8 *, 0xA) != 0) && (var_r1 == arg1)) {
            return M2C_FIELD(temp_r0, s8 *, 0xB);
        }
        goto block_9;
    }
block_9:
    return 0;
}

void func_0057c370(u32 r0, u32 r1)
{
    u32 *r2;
    u8 *p;

    r2 = data_00c43360;
    r2 = (u32 *)((u8 *)r2 + 0x18);
    p = (u8 *)r2 + (r0 << 4) + 0x1000;

    if (p[0x128] == 0xd || p[0x128] == 0xb || p[0x128] == 0x11) {
        if (r1 == 0) {
            p[0x129] = (p[0x129] & ~0x20) | 0x10;
        } else {
            p[0x129] = p[0x129] & ~0x10;
        }
    }
}

void func_0057c3b8(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x1E)) = 8;
    (*(s16 *)((u8 *)(arg0) + 0x2A)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E9)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1EA)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1E4)) = 0;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
}
