/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8bac;
extern s32 data_00d8c550;

void func_00abf440(void) {
    (*(s32 *)((u8 *)(&data_00ca8bac) + 0)) = 0;
    (*(s32 *)((u8 *)(&data_00ca8bac) + 4)) = 0;
    (*(s32 *)((u8 *)(&data_00d8c550) + 8)) = -1;
}
