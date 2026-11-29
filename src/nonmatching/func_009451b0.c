/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 forEachReverse(s32 arg0, s32 arg1, s32 arg2, s32 arg3, int);
void func_009398c0(s32 arg0);
extern s32 data_00b76164;
extern s32 data_00b7629c;
extern s32 func_0093ebe4;

void func_009451b0(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b76164;
    LDP(s32, arg0, 0x10) = &data_00b7629c;
    forEachReverse((s32) (arg0 + 0x10 + 8), (s32) &func_0093ebe4, 8, 8, 0);
    func_009398c0((s32) arg0);
}
