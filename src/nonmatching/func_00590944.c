/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clearObjects(s32 arg0);
void func_00167bd0(s32 arg0);
extern P(u8) data_00c1bff8;
extern s32 data_00ca8920;

void func_00590944(u8 *arg0) {
    s8 temp_r0;

    temp_r0 = LD(s8, arg0, 0x134);
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return;
    }
    LD(s8, data_00c1bff8, 0x4050) = 1;
    if ((s8) (LD(s8, arg0, 0x134)) != 3) {
        clearObjects((s32) data_00c1bff8);
    }
    func_00167bd0(data_00ca8920);
    LD(s8, arg0, 0x134) = 0;
}
