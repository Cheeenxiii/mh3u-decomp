/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00520dd8(void *);

extern s32 data_00c406a0;

void func_002feba8(u8 *arg0) {
    s32 var_r1;
    s32 var_r2;
    u8 *temp_r2;
    u8 *temp_r4;
    u16 val;

    val = 0xFFFF;
    var_r1 = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3C8)) = -1;
    do {
        var_r2 = 0;
loop_2:
        temp_r4 = arg0 + (var_r1 * 6) + (var_r2 * 2) + 0x300;
        var_r2 += 1;
        (*(s16 *)((u8 *)(temp_r4) + 0xCC)) = val;
        if (var_r2 < 3) {
            goto loop_2;
        }
        temp_r2 = arg0 + (var_r1 * 4);
        var_r1 += 1;
        (*(s32 *)((u8 *)(temp_r2) + 0x3E0)) = -1;
    } while (var_r1 < 3);
    func_00520dd8(&data_00c406a0);
}
