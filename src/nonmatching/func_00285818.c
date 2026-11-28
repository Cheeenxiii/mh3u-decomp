/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001055c8(s32);
s32 **func_0022d354();
s32 initBuffer_002ca600(s32 **);
extern s32 data_00b6d0f8;

s32 func_00285818(void) {
    s32 **temp_r0;
    s32 temp_r4;

    temp_r0 = func_0022d354();
    *temp_r0 = &data_00b6d0f8;
    temp_r4 = initBuffer_002ca600((s32 **)((u8 *)temp_r0 + 0x24)) - 0x24;
    func_001055c8(temp_r4);
    return temp_r4;
}
