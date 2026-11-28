/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d69b08;

void rQuestData_releaseQuestData(s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (*(s32 *)(arg1 + (var_r4 * 4)) != 0) {
            (*(s32 (**)())((u8 *)(*(void **)((u8 *)(&data_00d69b08) + 0x2C)) + 0x2C))();
            *(s32 *)(arg1 + (var_r4 * 4)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 5);
}
