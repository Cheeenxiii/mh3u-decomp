/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: createInstance */

void **MtDTI_allocator(s32 *);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_0032e374();
s32 func_009544b8(u8 *);
s32 func_00a3e380();
s32 rGUI_zeroMemory(u8 *, s32);
extern s32 data_00b68c04;
extern u8 *data_00c1bd40;
extern s32 func_0093a6f8;
extern s32 sCockpit_DTI;

void sCockpit_createInstance(void) {
    s32 **temp_r0_2;
    s32 temp_r0_3;
    void **temp_r0;
    u8 *temp_r4;

    temp_r0 = MtDTI_allocator(&sCockpit_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x6E0, 0x10, (*(s32 *)((u8 *)(&sCockpit_DTI) + 0x1C))) == 0) {
        func_00a3e380();
        return;
    }
    temp_r0_2 = func_0032e374();
    *temp_r0_2 = &data_00b68c04;
    temp_r0_3 = forEach(temp_r0_2 + 0x6A0, &func_0093a6f8, 4, 0x10);
    temp_r4 = (u8 *)(temp_r0_3 - 0x6A0);
    (*(s8 *)((u8 *)(temp_r4) + 0x10)) = 1;
    data_00c1bd40 = temp_r4;
    (*(s32 *)((u8 *)(temp_r4) + 0x698)) = (s32) ((temp_r0_3 - 0x400) - 0x154);
    rGUI_zeroMemory(temp_r4 + 0x14, 0x138);
    func_009544b8(temp_r4);
}
