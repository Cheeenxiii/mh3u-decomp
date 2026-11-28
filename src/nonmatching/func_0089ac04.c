/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d69b08;

void func_0089ac04(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x3400;
    temp_r4 += 0x2CC;
    if ((*(s32 *)temp_r4) == 0) {
        return;
    }
    (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))();
    (*(s32 *)temp_r4) = 0;
}
