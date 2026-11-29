/* Not matching yet: equivalent code, a few instructions differ. */
/* name: loadSoundDataFromFile */
#include "types.h"
#include "game/rMHSoundEmitter.h"

u8 *uSysIDLobby_vf20(u8 *arg0);
void rMHSoundEmitter_stopAllSounds(u8 *arg0);
u8 *func_00283010(u8 *arg0, s32 arg1, s32 arg2);
s32 rMHSoundEmitter_loadSoundData(rMHSoundEmitter *self, u8 *data, s32 size);
s32 read(u8 *arg0, u8 *arg1, s32 arg2);
extern s32 data_00d69b08;
extern s32 func_0045534d;

s32 rMHSoundEmitter_vf11(rMHSoundEmitter *self, s32 arg1) {
    u8 sp0[0x18];
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r6;
    u8 *temp_r0_2;
    void **vtable;

    rMHSoundEmitter_stopAllSounds((u8 *)self);
    func_00283010(sp0, arg1, 0x1000);
    temp_r0 = (*(s32 (**)())((u8 *)(*(void **)(sp0 + 4)) + 0x48))();
    var_r6 = 0;
    if (temp_r0 != 0) {
        vtable = *(void ***)((u8 *)(&data_00d69b08) + 0x18);
        temp_r0_2 = (*(u8 *(**)(void **, s32, s32))((u8 *)vtable + 0x20))(vtable, temp_r0, 0x10);
        if (temp_r0_2 == NULL) {
            uSysIDLobby_vf20(sp0);
            return 0;
        }
        temp_r0_3 = read(sp0, temp_r0_2, temp_r0);
        if ((temp_r0_3 == temp_r0) && ((*(s32 *)((u8 *)(temp_r0_2) + 0)) == (s32)&func_0045534d) && ((*(s32 *)((u8 *)(temp_r0_2) + 4)) == 0x20110320)) {
            var_r6 = rMHSoundEmitter_loadSoundData(self, temp_r0_2, temp_r0_3);
        }
        (*(s32 (**)(void **, u8 *))((u8 *)vtable + 0x2C))(vtable, temp_r0_2);
    }
    uSysIDLobby_vf20(sp0);
    return var_r6;
}
