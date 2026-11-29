#include "types.h"
#include "ptr.h"

s32 compareMemory(s32 arg0, s32 arg1, s32 arg2);
typedef u8 *VFn2(void **);
typedef s32 VFn3(void **);
u8 *findEntry_00a2b72c(void **arg0, s32 arg1, s32 arg2) {
    u32 temp_r5;
    u8 *var_r4;
    u8 *var_r6;

    var_r6 = NULL;
    var_r4 = VCALL(arg0, 0x2, VFn2)(arg0);
    if ((arg1 != 0) && (var_r4 != NULL)) {
        temp_r5 = (u32) (VCALL(arg0, 0x3, VFn3)(arg0) + var_r4);
        if ((u32) (LD(u8, var_r4, 1) + (var_r4 + 2)) <= temp_r5) {
            do {
                if ((LD(u8, var_r4, 0) == 0xDD) && (compareMemory((s32) (var_r4 + 2), arg1, 3) == 0) && (LD(u8, var_r4, 5) == arg2)) {
                    var_r6 = var_r4;
                }
                var_r4 = LD(u8, var_r4, 1) + (var_r4 + 2);
            } while ((u32) (LD(u8, var_r4, 1) + (var_r4 + 2)) <= temp_r5);
        }
    }
    return var_r6;
}
