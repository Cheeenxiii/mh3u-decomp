/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0086f18c();
extern s32 uShell056_DTI;
extern s32 uShell056_vftable;

void uShell056_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uShell056_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x430, 0x10, (*(s32 *)((u8 *)(&uShell056_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0086f18c();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x42C)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uShell056_vftable;
    }
}
