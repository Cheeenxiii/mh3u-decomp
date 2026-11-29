/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca8db0;
extern s32 data_00d8f780;

void callCallbacks(void) {
    s32 (*temp_r0)();
    s32 var_r4;

    if (LD(u8, &data_00ca8db0, 2) != 0) {
        var_r4 = 0;
        do {
            temp_r0 = (s32 (*)()) (*(&data_00d8f780 + (var_r4 * 4)));
            if (temp_r0 != NULL) {
                temp_r0();
            }
            var_r4 += 1;
        } while (var_r4 < 8);
        LD(u8, &data_00ca8db0, 2) = 0U;
    }
}
