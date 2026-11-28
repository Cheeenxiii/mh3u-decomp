/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getWeaponTypeIndex(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;

    temp_r2 = arg0 - 0x8582;
    if (arg0 == 0x8582) {
        return 6;
    }
    if (arg0 <= 0x8582) {
        temp_r0 = (arg0 - 0x300) - 2;
        if ((temp_r0 != 0) && (temp_r0 != 1)) {
            temp_r0_2 = (temp_r0 - 0x8200) - 0x7E;
            switch (temp_r0_2) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                return 2;
            case 1:                                 /* switch 1 */
                return 4;
            }
        } else {
            return temp_r0;
        }
    } else {
        switch (temp_r2) {                          /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            return 3;
        case 2:                                     /* switch 2 */
            return 5;
        case 3:                                     /* switch 2 */
            return 7;
        }
    }
    /* bug: did not emit code for node #18; contents below: */
    /* bug: did not emit code for node #19; contents below: */
    return 0;
}
