/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_005aed6c();
extern u8 *data_00c3b978;

void func_00641e80(u8 arg1) {
    u8 *var_r0;

    (*(u8 *)((u8 *)(data_00c3b978) + 0x389)) = arg1;
    var_r0 = func_005aed6c();
    if (var_r0 != NULL) {
        var_r0 = (u8 *) *var_r0;
    }
    if ((s32) (*(u8 *)((u8 *)(data_00c3b978) + 0x38A)) >= (s32) var_r0) {
        (*(u8 *)((u8 *)(data_00c3b978) + 0x38A)) = (u8) (var_r0 - 1);
    }
}
