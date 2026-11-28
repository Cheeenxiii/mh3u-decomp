/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00167bd0(s32);
s32 clearObjects();
extern u8 *data_00c1bff8;
extern s32 data_00ca8920;

void func_00590944(u8 *arg0) {
    s8 temp_r0;

    temp_r0 = (*(s8 *)((u8 *)(arg0) + 0x134));
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return;
    }
    (*(s8 *)((u8 *)(data_00c1bff8) + 0x4050)) = 1;
    if ((u8) (*(s8 *)((u8 *)(arg0) + 0x134)) != 3) {
        clearObjects();
    }
    func_00167bd0(data_00ca8920);
    (*(s8 *)((u8 *)(arg0) + 0x134)) = 0;
}
