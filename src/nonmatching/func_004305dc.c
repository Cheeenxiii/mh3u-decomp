/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uID_dtor_005375f0(s32);
extern s32 uIDLobbyGuildMaster_DTI;

void func_004305dc(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    temp_r4 = uID_dtor_005375f0((s32)(arg0 + 0x1E8) - 0x1E8);
    temp_r0 = MtDTI_allocator(&uIDLobbyGuildMaster_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
