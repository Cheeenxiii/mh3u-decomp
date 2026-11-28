/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ea290(s32, s32, s32);
extern s32 data_00ca8db0;

s32 func_004e9e60(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(&data_00ca8db0) + 8)) != 0) {
        return func_004ea290((*(s32 *)((u8 *)(&data_00ca8db0) + 8)), arg0, arg1);
    }
    return 0xC8A0A7F8;
}
