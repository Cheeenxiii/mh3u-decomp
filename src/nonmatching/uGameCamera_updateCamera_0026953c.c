/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002578bc();
s32 func_00257d90();
s32 func_0026a108(u8 *, u8 *);
extern u8 *data_00c3b978;

void uGameCamera_updateCamera_0026953c(u8 *arg0) {
    s32 temp_z;
    u8 temp_r0;
    u8 *temp_r3;
    u8 *temp_r5;

    temp_r3 = (*(void **)((u8 *)(arg0) + 0x8E8));
    temp_r5 = temp_r3 + 0x580;
    temp_r0 = (*(u8 *)((u8 *)(data_00c3b978) + 0xBD));
    temp_z = (*(u8 *)((u8 *)(temp_r3) + 0x70A)) == temp_r0;
    (*(u8 *)((u8 *)(temp_r3) + 0x70A)) = temp_r0;
    if (!temp_z) {
        if (temp_r0 != 0) {
            func_00257d90();
        } else {
            func_002578bc();
        }
    }
    func_0026a108(arg0, temp_r5);
}
