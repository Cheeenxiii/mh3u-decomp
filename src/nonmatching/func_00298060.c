/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00389f78(s32 arg0, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_00298060(u8 *arg0, s32 arg1) {
    if (LDP(u8, arg0, 0x10) != NULL) {
        uIDCockpitItem_setId(LDP(u8, arg0, 0x10), func_00389f78((s32) (LD(u8, arg0, 0x1C)), arg1), 0);
    }
}
