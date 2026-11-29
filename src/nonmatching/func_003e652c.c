/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003e652c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 var_r1;
    u32 var_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;

    var_r1 = 0;
    if ((u32) (LD(u32, arg0, 0x34)) > 0U) {
        do {
            temp_r2 = (u8 *)(*(s32 *)(LD(s32, arg0, 0x40) + (var_r1 * 4)));
            if (temp_r2 != NULL) {
                LD(s32, temp_r2, 8) = (s32) (LD(s32, temp_r2, 8) & ~0x20);
            }
            var_r1 += 1;
        } while ((u32) (LD(u32, arg0, 0x34)) > var_r1);
    }
    var_r1_2 = 0;
    if ((u32) (LD(u32, arg0, 0x48)) > 0U) {
        do {
            temp_r2_2 = (u8 *)(*(s32 *)(LD(s32, arg0, 0x54) + (var_r1_2 * 4)));
            var_r1_2 += 1;
            if (temp_r2_2 != NULL) {
                LD(s8, temp_r2_2, 0x41) = 0;
            }
        } while ((u32) (LD(u32, arg0, 0x48)) > var_r1_2);
    }
}
