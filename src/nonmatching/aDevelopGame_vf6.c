/* Not matching yet: equivalent code, a few instructions differ. */
/* name: developGame */
#include "types.h"
#include "game/aDevelopGame.h"

s32 aAppAreaBase_vf6();
s32 clearEffects_00988d94(s32);
s32 createBuffers(s32);
s32 createObjects(s32, s32, s32, s32, s32);
s32 func_0016588c(s32);
s32 func_00256a6c(s32, u8);
s32 func_00257238(s32, s32, s32, s32);
u64 func_0028d8ec(void *self);
s32 func_0058e158(u8 *);
s32 func_0058f300(u8 *);
s32 func_00641238(s32);
s32 func_00641bb8(s32, u8);
s32 loadCollisionFile(s32, u8, s32, s32);
extern u8 *data_00c3b978;
extern s32 data_00c3b9cc;
extern s32 data_00c406f0;
extern s32 data_00c40738;
extern s32 data_00c42554;
extern s32 data_00ca8920;

s32 aDevelopGame_vf6(aDevelopGame *this) {
    s32 temp_r1;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    s32 var_r0;
    u8 *temp_r0;

    var_r0 = aAppAreaBase_vf6();
    if (var_r0 != 0) {
        clearEffects_00988d94(data_00c406f0);
        (*(s32 *)((u8 *)(data_00c3b978) + 0x384)) = 0;
        (*(s8 *)((u8 *)(data_00c3b978) + 0x22C)) = 1;
        temp_ret = func_0028d8ec(this);
        createObjects(data_00c40738, 1, (s32)temp_ret, (s32)(temp_ret >> 32), 1);
        temp_ret_2 = func_0028d8ec(this);
        temp_r1 = (s32)(temp_ret_2 >> 32);
        func_00257238(data_00c3b9cc, temp_r1, (s32)temp_ret_2, temp_r1);
        createBuffers(data_00ca8920);
        func_0016588c(data_00ca8920);
        func_0058f300(data_00c3b978);
        func_0058e158(data_00c3b978);
        (*(s32 *)((u8 *)(data_00c3b978) + 0x384)) = 1;
        (*(s8 *)((u8 *)(data_00c3b978) + 0x28)) = 1;
        (*(s8 *)((u8 *)(data_00c3b978) + 0x191)) = 0;
        func_00641238(data_00c42554);
        func_00641bb8(data_00c42554, (*(u8 *)((u8 *)(data_00c3b978) + 0x161)));
        temp_ret_3 = func_0028d8ec(this);
        loadCollisionFile(data_00c42554, (*(u8 *)((u8 *)(data_00c3b978) + 0x161)), (s32)temp_ret_3, (s32)(temp_ret_3 >> 32));
        func_00256a6c(data_00c3b9cc, (*(u8 *)((u8 *)(data_00c3b978) + 0x161)));
        temp_r0 = data_00c3b978 + 0x138;
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 0x36)) = 2;
            (*(s8 *)((u8 *)(temp_r0) + 0x54)) = 0;
        }
        var_r0 = 1;
    }
    return var_r0;
}
