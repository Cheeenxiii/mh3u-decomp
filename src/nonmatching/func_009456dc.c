/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 forEachReverse(s32 arg0, s32 arg1, s32 arg2, s32 arg3, int);
extern s32 data_00b76164;
extern s32 data_00b761ec;
extern s32 data_00b7629c;
extern s32 func_0093ebe4;

u8 *func_009456dc(u8 *arg0) {
    LDP(s32, arg0, 8) = &data_00b76164;
    LDP(s32, arg0, 0x18) = &data_00b7629c;
    LDP(s32, arg0, 0) = &data_00b761ec;
    forEachReverse((s32) (arg0 + 0x20), (s32) &func_0093ebe4, 8, 8, 0);
    return arg0;
}
