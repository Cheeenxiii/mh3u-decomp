/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_00974308(void *);

extern s32 uIDLobbyArmWrestle_DTI;
extern s32 uIDLobbyArmWrestle_vftable;

void uIDLobbyArmWrestle_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uIDLobbyArmWrestle_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1F0, 0x10, (*(s32 *)((u8 *)(&uIDLobbyArmWrestle_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1E8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDLobbyArmWrestle_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x1EC)) = 0;
    }
}
