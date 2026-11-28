/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void startQuest_002f7b28();
extern void func_00584bfc();
extern f32 data_002f7850[];
extern f32 data_002f7854;

void func_002f7804(s32 r0, s32 r1, s32 r2, s32 r3, s32 sp0, s32 sp1)
{
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r4;

    temp_r0 = sp0;
    temp_r2 = sp1;
    var_r4 = r2;
    startQuest_002f7b28(r0, r1, var_r4, r3, temp_r0, temp_r2);
    func_00584bfc(*(s32 *)(r0 + 0x160) + 0x98, data_002f7850[var_r4], data_002f7854);
}
