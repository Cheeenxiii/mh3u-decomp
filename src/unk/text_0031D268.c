#include "types.h"
#include "ptr.h"

extern s32 data_00beb670;

u8 func_0031d268(void) {
    u8 *temp_r0;

    if (data_00beb670 != 0) {
        temp_r0 = (u8 *) (data_00beb670 + 4);
        if (temp_r0 != NULL) {
            return (LD(u8, temp_r0, 0x63));
        }
    }
    return 0U;
}
