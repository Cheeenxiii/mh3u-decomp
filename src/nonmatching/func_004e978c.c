/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00caa538;

void func_004e978c(s32 arg0) {
    if (arg0 != 0) {
        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00caa538) + 4))) + 4))((*(void ***)((u8 *)(&data_00caa538) + 4)), arg0);
    }
}
