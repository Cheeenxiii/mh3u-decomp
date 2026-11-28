/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(s32, s32);
void **func_00105828(s32 *);
s32 func_0013f414();
extern s32 data_00d8ae0c;

void func_0013ef28(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r1;
    void **temp_r0;

    func_0013f414();
    temp_r0 = func_00105828(&data_00d8ae0c);
    temp_r1 = arg1 * 4;
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r1, 0x10);
    (*(s32 *)((u8 *)(arg0) + 0x18)) = temp_r0_2;
    if (temp_r0_2 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x14)) = arg1;
        func_0010560c(temp_r0_2, temp_r1);
    }
}
