/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00974308(void *);
extern s32 uIDLobbyStamp_DTI;
extern s32 uIDLobbyStamp_vftable;

void uIDLobbyStamp_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uIDLobbyStamp_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uIDLobbyStamp_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1F0, 0x10, temp_r3) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1E8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDLobbyStamp_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1EC)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x1E5)) = 0;
    }
}
