#include "types.h"

s32 func_00201070(f32 *arg0, s8 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 temp_s0;
    f32 temp_s1;

    if ((farg0 == farg1) && (farg2 == farg3)) {
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 2;
    }
    if ((farg0 == farg2) && (farg1 == farg3)) {
        return 2;
    }
    temp_s0 = farg0 - farg3;
    if (farg3 <= farg0) {
        *arg0 = temp_s0;
        *arg1 = 0;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
    temp_s1 = farg2 - farg1;
    if (farg1 <= farg2) {
        *arg0 = temp_s1;
        *arg1 = 1;
        return 0;
    }
    if (temp_s0 < temp_s1) {
        *arg0 = temp_s1;
        *arg1 = 1;
    } else {
        *arg0 = temp_s0;
        *arg1 = 0;
    }
    return 1;
}
