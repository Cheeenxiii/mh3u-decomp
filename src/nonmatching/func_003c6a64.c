/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d4498(s32);
extern s32 data_00beb6b0;

void func_003c6a64(u8 *arg0) {
    if ((arg0 != NULL) && ((*(s32 *)((u8 *)(arg0) + 0xE00)) != 0)) {
        func_002d4498(data_00beb6b0);
        (*(s32 *)((u8 *)(arg0) + 0xE00)) = 0;
    }
}
