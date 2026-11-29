#include "types.h"
#include "ptr.h"

void func_00474fd0(u8 *arg0, u8 *arg1);
void func_00475108(u8 *arg0, s32 arg1);
u8 * func_005272a4(u8 *arg0);
extern s32 data_00c3b968;
extern P(u8) data_00c406a0;

void func_002a2ce8(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r5;

    temp_r0 = func_005272a4(data_00c406a0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r5 = (u8 *) (data_00c3b968 + 0x14);
    func_00474fd0(temp_r0, temp_r5);
    func_00475108(temp_r0, (s32) temp_r5);
}
