#include "types.h"
#include "ptr.h"

extern s32 data_00c3b978;

u8 *func_00625efc(void) {
    u8 temp_r0;
    u8 *var_r0;

    var_r0 = (u8 *)(data_00c3b978 + 0x138);
    if (var_r0 != NULL) {
        temp_r0 = LD(u8, var_r0, 0x36);
        switch (temp_r0) {
        case 4:
        case 6:
        case 7:
            return (u8 *)1;
        default:
            return NULL;
        }
    } else {
        return var_r0;
    }
}
