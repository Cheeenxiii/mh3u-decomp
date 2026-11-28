/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c3b958;

void func_003ebf4c(void **arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 == NULL) {
        return;
    }
    if (arg4 != 0) {
        (*(s8 *)((u8 *)(data_00c3b958) + 0xC4)) = 1;
    }
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0xCC))(arg1, arg2, arg3);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0xD4))(arg1, arg2, 1);
    if (arg4 != 0) {
        (*(s8 *)((u8 *)(data_00c3b958) + 0xC4)) = 0;
    }
}
