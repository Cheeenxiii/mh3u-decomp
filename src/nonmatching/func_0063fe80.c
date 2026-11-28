/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_005aed6c(s32, u8);
extern u8 *data_00c3b978;
extern void **data_00ca8910;

void func_0063fe80(s32 arg0) {
    u8 *var_r0;

    var_r0 = func_005aed6c(arg0, (*(u8 *)((u8 *)(data_00c3b978) + 0x389)));
    if (var_r0 != NULL) {
        var_r0 = (u8 *) *var_r0;
    }
    if ((s32) (*(u8 *)((u8 *)(data_00c3b978) + 0x38A)) < (s32) var_r0) {
        (*(s32 (**)())((u8 *)(*data_00ca8910) + 0x28))();
    }
}
