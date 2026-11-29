/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clear_0051a078(u8 *arg0);
void func_00519c18(u8 *arg0, u8 *arg1) {
    if ((arg1 != NULL) && ((s32) ((u32) (LD(s32, arg0, 4) << 0x16) >> 0x19) > (s32) ((u32) (LD(s32, arg1, 4) << 0x16) >> 0x19))) {
        LDP(void, arg0, 0x58) = arg1;
        LD(s8, arg0, 0x54) = 1;
        clear_0051a078(arg0);
    }
}
