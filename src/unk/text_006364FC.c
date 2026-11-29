#include "types.h"
#include "ptr.h"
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
s32 func_001924e0(s32);                             /* extern */
extern s32 data_00c3a740;
extern P(u8) data_00c3b978;

u8 getButtonIndex(s32 arg0, u32 arg1) {
    s32 var_r0_2;
    u8 var_r0;
    u8 var_r4;
    

    var_r4 = 0;
    if (M2C_FIELD(data_00c3b978, u8 *, 0x191) != 1) {
        
        if ((((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))) != NULL) && (M2C_FIELD(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))), s32 *, 0x3C) != 0)) {
            if (arg1 >= 0x20U) {
                var_r0 = 0;
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return var_r0;
            }
            if (M2C_FIELD(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))), u16 *, 0x350) == arg1) {
                var_r0_2 = 0;
                goto block_18;
            }
            if (M2C_FIELD(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))), u16 *, 0x352) == arg1) {
                var_r0_2 = 1;
                goto block_18;
            }
            if (M2C_FIELD(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))), u16 *, 0x354) == arg1) {
                var_r0_2 = 2;
                goto block_18;
            }
            if (M2C_FIELD(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))), u16 *, 0x356) == arg1) {
                var_r0_2 = 3;
                goto block_18;
            }
            if (M2C_FIELD(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))), u16 *, 0x358) == arg1) {
                var_r0_2 = 4;
block_18:
                var_r0 = *(((u8 *)(M2C_FIELD((arg0 + 0xAC00), void **, 0x398))) + (var_r0_2 + 0x378));
                return var_r0;
            }
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return var_r4;
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_r4;
    }
    if (func_001924e0(data_00c3a740) == 1) {
        var_r4 = 1;
    }
    return var_r4;
}
