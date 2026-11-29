/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findItemById_00a2df8c(u8 *arg0, s32 arg1);
typedef s32 VFn26(u8 *, u8 *, u8 *, s32);
typedef s32 VFn26_2(u8 *, u8 *, s32);
void func_00434830(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        VCALL(arg0, 0x26, VFn26)(arg0, arg0, findItemById_00a2df8c(arg0, 0x1F), 1);
        return;
    case 1:
        VCALL(arg0, 0x26, VFn26_2)(arg0, findItemById_00a2df8c(arg0, 0x1D), 1);
        return;
    }
}
