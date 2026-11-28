/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005005d0(s32 *, u8, s32);
extern s32 data_00d8fe98;

void func_00501a20(u8 *arg0, s32 arg1) {
    func_005005d0(&data_00d8fe98, (u8) *(*(s32 **)((u8 *)(arg0) + 0x68)), arg1);
}
