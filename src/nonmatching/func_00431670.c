/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
s32 uID_dtor_005375f0();
extern s32 uIDLobbyKakoShoubi5_DTI;

void func_00431670(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x304)) = arg2;
    temp_r4 = uID_dtor_005375f0();
    (*(s32 *)((u8 *)(arg0) + 0x1E8)) = arg2;
    temp_r0 = func_00105828(&uIDLobbyKakoShoubi5_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
