/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 forEachReverse(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_009398c0(s32 arg0);
extern s32 data_00b76164;
extern s32 data_00b761ec;
extern s32 data_00b7629c;
extern s32 func_0093ebe4;

void func_00945690(u8 *arg0) {
    u8 *temp_r0;

    LDP(s32, arg0, 0) = &data_00b761ec;
    temp_r0 = arg0 + 8;
    LDP(s32, arg0, 8) = &data_00b76164;
    LDP(s32, temp_r0, 0x10) = &data_00b7629c;
    forEachReverse((s32) (temp_r0 + 0x10 + 8), (s32) &func_0093ebe4, 8, 8);
    func_009398c0((s32) arg0);
}
