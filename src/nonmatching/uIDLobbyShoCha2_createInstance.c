/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_00974308(void *);
extern s32 uIDLobbyShoCha2_DTI;
extern s32 uIDLobbyShoCha2_vftable;

void uIDLobbyShoCha2_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 *dti;

    dti = &uIDLobbyShoCha2_DTI;
    temp_r0 = MtDTI_allocator(dti);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x200, 0x10, *(s32 *)((u8 *)dti + 0x1C)) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1E8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDLobbyShoCha2_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1EC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1FC)) = 0;
    }
}
