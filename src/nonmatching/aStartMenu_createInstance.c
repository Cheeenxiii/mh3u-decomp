/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0028dad8();
extern s32 aStartMenu_DTI;
extern s32 data_00b4cdac;

void aStartMenu_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&aStartMenu_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x28, 0x10, (*(s32 *)((u8 *)(&aStartMenu_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_0028dad8();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4cdac;
    }
}
