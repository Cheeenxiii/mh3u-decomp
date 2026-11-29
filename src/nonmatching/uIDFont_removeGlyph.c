/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDFont_setupText();
s32 uIDFont_removeGlyph(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_ip;
    s16 temp_ip_2;
    s32 *temp_r2;
    s32 temp_r4;

    temp_ip = LD(s16, arg0, 0x22A);
    if (((s32) temp_ip > 0) && (arg1 != 0)) {
        temp_ip_2 = (s16) (temp_ip - 1);
        LD(s16, arg0, 0x22A) = temp_ip_2;
        temp_r2 = LDP(s32, arg0 + (temp_ip_2 * 4), 0x230);
        if (temp_r2 != NULL) {
            temp_r4 = *temp_r2;
            uIDFont_setupText((s32) arg0, temp_r4, arg1, arg2, arg3);
            return temp_r4;
        }
    }
    return 0;
}
