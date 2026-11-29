/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002c7db4(u8 *arg0);
void initState_002ca568(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern P(u8) data_00ca9f20;

void func_0054eb0c(u8 *self, s32 arg1, s16 arg4) {
    if (arg1 == 0) {
        return;
    }
    arg4 = (s16) func_002c7db4(LDP(u8, data_00ca9f20, 0x24));
    initState_002ca568(arg1, 4, (s32) &arg4, 2);
}
