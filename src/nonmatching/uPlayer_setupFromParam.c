/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uPlayer_setupFromParam */
#include "game/uPlayer.h"
#include "types.h"

extern s32 func_008ef514(uPlayer *player, s32 arg1);
extern s32 func_009192a0(uPlayer *player, u8 *arg1);
extern s32 uPlayer_copyUnitParam(uPlayer *player);
extern s32 uPlayer_setEmSetRequest(uPlayer *player, u8 *arg1);
extern s32 uPlayer_setMotionFlag(uPlayer *player, s32 arg1, u8 arg2, s32 arg3);

void uPlayer_setupFromParam(uPlayer *this, u8 *param) {
    uPlayer_copyUnitParam(this);
    func_009192a0(this, param + 0x28);
    uPlayer_setEmSetRequest(this, param + 0x38);
    uPlayer_setEmSetRequest(this, param + 0x78);
    uPlayer_setEmSetRequest(this, param + 0x48);
    uPlayer_setEmSetRequest(this, param + 0x58);
    uPlayer_setEmSetRequest(this, param + 0x68);
    uPlayer_setMotionFlag(this, 6, (*(u8 *)((*(u8 **)((u8 *)this + 0xD5C)) + 0x435)), 0);
    uPlayer_setMotionFlag(this, 5, (*(u8 *)((*(u8 **)((u8 *)this + 0xD5C)) + 0x434)), 0);
    if (param[0x28] != 0) {
        func_008ef514(this, 0);
    }
}
