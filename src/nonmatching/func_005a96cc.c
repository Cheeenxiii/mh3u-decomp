/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010951c(s32, s32);
s32 tryLock(s32 *);
extern s8 data_00ca0554;
extern s32 data_00ca0560;
extern s32 data_00ca0564;

void func_005a96cc(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x78)) != 0) {
        do {
            if (tryLock(&data_00ca0560) != 0) {
                data_00ca0554 = 1;
            }
            if (tryLock(&data_00ca0564) != 0) {
                data_00ca0554 = 0;
            }
            func_0010951c(0x05F5E100, 0);
        } while ((*(u8 *)((u8 *)(arg0) + 0x78)) != 0);
    }
}
