/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void uConstraint_vf9(void);
void func_002605b8(u8 *self) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0xD4);
    if (temp_r1 != NULL) {
        temp_r1_2 = LD(s32, temp_r1, 4) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            LDP(void, self, 0xD4) = NULL;
        }
    }
    uConstraint_vf9();
}
