/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00ca87f8;

void func_00570d90(s32 arg0, s32 arg1) {
    void **var_r0;

    if (arg0 != 0) {
        var_r0 = (*(void ***)((u8 *)(data_00ca87f8) + 0xC));
        if ((arg1 != 6) && (arg1 != 7)) {

        } else {
            var_r0 = (*(void ***)((u8 *)(data_00ca87f8) + 0x10));
        }
        (*(s32 (**)(void **, s32))((u8 *)(*var_r0) + 0x2C))(var_r0, arg0);
    }
}
