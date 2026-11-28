/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 unlock_00af065c(s32, void **);
extern s32 data_00ca8de8;

void func_004e1f2c(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x2C))(arg0);
    unlock_00af065c((*(s32 *)((u8 *)(&data_00ca8de8) + 4)), arg0);
}
