/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005004e8(s32 *, u8);
extern s32 data_00d8fe98;

void func_00502188(u8 *arg0) {
    func_005004e8(&data_00d8fe98, (u8) (*(s32 *)((u8 *)(arg0) + 0)));
    (*(s8 *)((u8 *)(arg0) + 0xC)) = 1;
}
