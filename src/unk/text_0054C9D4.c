#include "types.h"
#include "ptr.h"

u8 *getItemData(s32 arg0, s32 arg1) {
    u8 *var_r0;

    if (arg1 >= 0x100) {
        return NULL;
    }
    var_r0 = LDP(void, arg0 + (LD(s32, arg0 + (arg1 * 4), 0x408) * 4), 4);
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 4);
    }
    return var_r0;
}

void func_0054c9fc(void)
{
}
