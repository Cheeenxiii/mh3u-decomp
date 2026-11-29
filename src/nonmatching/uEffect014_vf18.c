/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void uEffect014_vf18(u8 *self) {
    s32 temp_r0;
    s32 var_r4;
    u8 *temp_r6;

    if (LD(s32, LDP(void, self, 0xA0), 8) == 1) {
        var_r4 = 0;
        if ((s32) *LDP(s32, self, 0x160) > 0) {
            do {
                temp_r6 = (u8 *) (*(LDP(s32, self, 0x160) + ((var_r4 * 8) + 4)));
                if ((temp_r6 != NULL) && (temp_r0 = LD(s32, temp_r6, 0xF4), (temp_r0 != 0))) {
                    func_0097e030(temp_r0);
                    LD(s32, temp_r6, 0xF4) = 0;
                }
                var_r4 += 1;
            } while ((s32) *LDP(s32, self, 0x160) > var_r4);
        }
    }
}
