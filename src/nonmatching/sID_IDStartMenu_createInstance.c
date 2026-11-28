/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00529398();
extern s32 sID_IDStartMenu_DTI;
extern s32 sID_IDStartMenu_vftable;

void sID_IDStartMenu_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&sID_IDStartMenu_DTI);
    temp_r3 = *(s32 *)((u8 *)(&sID_IDStartMenu_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x60, 0x10, temp_r3) != 0) {
        temp_r0_2 = func_00529398();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x54)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &sID_IDStartMenu_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x58)) = 0;
    }
}
