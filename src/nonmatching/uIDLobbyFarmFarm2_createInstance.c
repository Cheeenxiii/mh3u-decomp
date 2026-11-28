/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void *MtDTI_allocator(s32 *);
void *func_00974308(void *);
extern s32 uIDLobbyFarmFarm2_DTI;
extern s32 uIDLobbyFarmFarm2_vftable;

void uIDLobbyFarmFarm2_createInstance(void) {
    void *temp_r0;
    void *temp_r0_2;
    s32 (*func)(void *, s32, s32, s32);
    s32 *dtip;

    dtip = &uIDLobbyFarmFarm2_DTI;
    temp_r0 = MtDTI_allocator(dtip);
    func = *(s32 (**)(void *, s32, s32, s32))((u8 *)(*(void **)temp_r0) + 0x24);
    if (func(temp_r0, 0x1F0, 0x10, *(s32 *)((u8 *)dtip + 0x1C)) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        *(s32 *)((u8 *)temp_r0_2 + 0x1E8) = 0;
        *(s32 **)temp_r0_2 = &uIDLobbyFarmFarm2_vftable;
        *(s32 *)((u8 *)temp_r0_2 + 0x1EC) = 0;
    }
}
