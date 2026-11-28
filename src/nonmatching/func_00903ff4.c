/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_00903ff4(u8 *arg0) {
    u8 temp_r1_2;
    u8 temp_r2;
    u8 var_r0;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r0 = 0;
    if (((*(u8 *)((u8 *)(temp_r1) + 0x9CD)) != 0) && ((*(u8 *)((u8 *)(temp_r1) + 0x9D6)) != 0xFF)) {
        temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 0xA30));
        if ((u32) temp_r2 > 0U) {
            var_r0 = temp_r2;
        }
    }
    if (((*(u8 *)((u8 *)(temp_r1) + 0xA49)) != 0) && ((*(u8 *)((u8 *)(temp_r1) + 0xA52)) != 0xFF)) {
        temp_r1_2 = (*(u8 *)((u8 *)(temp_r1) + 0xAAC));
        if ((u32) temp_r1_2 > (u32) var_r0) {
            var_r0 = temp_r1_2;
        }
        return (u32) var_r0;
    }
    return (u32) var_r0;
}
