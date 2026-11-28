/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00caa000;
extern s32 data_00caa004;
extern s32 data_00d69b08;

void func_002ccac8(void) {
    if (data_00caa004 == 0) {
        return;
    }
    (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x30))) + 0x2C))();
    (*(s32 *)((u8 *)(&data_00caa000) + 4)) = 0;
    (*(s32 *)((u8 *)(&data_00caa000) + 8)) = 0;
}
