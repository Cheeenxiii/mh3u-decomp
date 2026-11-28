/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_00a44024(s32);
extern s32 data_00d93ed8;

void setModel_0051a664(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 8));
    if (temp_r0 != 0) {
        func_00a44024(temp_r0 - 8);
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    temp_r0_2 = MtDTI_allocator((s32 *)data_00d93ed8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
