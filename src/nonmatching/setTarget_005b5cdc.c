/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setTarget */
#include "types.h"

void func_0097dff4(u32 param_1);
void func_0097e030(s32 arg0);
extern void **data_00ca8980;
extern s32 data_00d8b388;

u8 *setTarget_005b5cdc(u8 *arg0, u8 *arg1) {
    u8 *var_r0;

    if (*(void **)(arg0 + 0x4A8) != NULL) {
        func_0097e030(*(s32 *)(arg0 + 0x4A8));
        *(s32 *)(arg0 + 0x4A8) = 0;
    }
    if (arg1 != NULL) {
        if (*(s32 *)(arg1 + 0x4C) & 8) {
            var_r0 = (*(u8 *(**)(void **, s32 *, u8 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &data_00d8b388, arg1 + 8, 1);
            *(void **)(arg0 + 0x4A8) = var_r0;
            return var_r0;
        }
        *(void **)(arg0 + 0x4A8) = arg1;
        func_0097dff4((u32)arg1);
    } else {
        *(void **)(arg0 + 0x4A8) = arg1;
    }
    return arg1;
}
