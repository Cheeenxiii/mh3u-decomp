#include "types.h"
#include "ptr.h"

typedef s32 VFn10(u8 *);
void func_00528884(u8 *arg0) {
    u8 *var_r4;

    var_r4 = LDP(void, arg0, 0x18);
    if (var_r4 != NULL) {
        do {
            VCALL(var_r4, 0x10, VFn10)(var_r4);
            var_r4 = LDP(void, var_r4, 0x1C8);
        } while (var_r4 != NULL);
    }
    LDP(void, arg0, 0x18) = NULL;
}
