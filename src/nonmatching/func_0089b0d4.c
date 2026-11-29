/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void insertSortedEntry(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c43360;

void func_0089b0d4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r4;
    u8 temp_r1;

    temp_r6 = arg0 + 0x3400 + 0x214;
    var_r4 = 1;
    do {
        temp_r0 = LD(s32, arg0 + 0x3400, 0x2CC);
        if ((temp_r0 != 0) && !(LD(u8, temp_r6 + var_r4, 0x9A) & 0x80)) {
            temp_r1 = *(u8 *)(temp_r0 + var_r4);
            if (temp_r1 != 0) {
                if (temp_r1 != 1) {
                    if (temp_r1 != 2) {
                        var_r2 = 0x16;
                    } else {
                        var_r2 = 3;
                    }
                } else {
                    var_r2 = 1;
                }
                insertSortedEntry(data_00c43360, temp_r6, var_r2, var_r4);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
