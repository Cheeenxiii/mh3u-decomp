/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00371858(u8 *arg0);
void uIDCommonPauch_initPouch(s32 arg0);
void uIDCommonPauch_release_0037ba54(u8 *arg0);
void endEffect(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = arg0 + 0x14;
    if (LD(u16, arg0, 0x46) & 4) {
        temp_r5 = arg0 + 0x400;
        temp_r0 = LDP(u8, arg0, 0x4D8);
        if (temp_r0 != NULL) {
            func_00371858(temp_r0);
            uIDCommonPauch_initPouch(LD(s32, temp_r5, 0xD8));
            uIDCommonPauch_release_0037ba54((u8 *) (LD(s32, temp_r5, 0xD8)));
        }
        LD(u16, temp_r4, 0x32) = (u16) (LD(u16, temp_r4, 0x32) & ~4);
    }
}
