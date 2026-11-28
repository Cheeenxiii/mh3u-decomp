/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca9534;

void func_00107760(s32 arg0, s32 arg1, s32 arg2, s32 arg4) {
    (*(s32 (**)())((u8 *)(&data_00ca9534) + 4))(arg0, arg1, arg2, (&arg4)[-1], &arg4);
}
