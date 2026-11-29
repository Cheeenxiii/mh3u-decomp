/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_0051cb0c(u8 *arg0, u8 *arg1, s16 arg2) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (arg1 == NULL) {
        return;
    }
    if (!(LD(s32, arg0, 0xC) & 2)) {
        temp_r0 = LDP(u8, arg0, 4);
        if (temp_r0 != NULL) {
            temp_r0_2 = findEntryIndex_00a2dd74(temp_r0, LD(s32, arg1, 0xFC));
            if (temp_r0_2 != NULL) {
                uIDCockpitItem_setId(temp_r0_2, arg2 + 1, 0);
            }
        }
        LD(s16, arg0, 0x20) = arg2;
        LDP(void, arg0, 0x18) = arg1;
    }
}
