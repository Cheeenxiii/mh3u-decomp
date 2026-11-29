/* name: setupFromParam */
#include "types.h"
#include "ptr.h"
#include "game/uPlayer.h"

s32 func_008ef514(uPlayer *, s32);
s32 func_009192a0(uPlayer *, u32 *);
s32 uPlayer_copyUnitParam(uPlayer *, u8 *);
s32 uPlayer_setEmSetRequest(uPlayer *, u8 *);
s32 uPlayer_setMotionFlag(uPlayer *, s32, u32, s32);

void uPlayer_setupFromParam(uPlayer *this, u8 *param) {
    u32 uVar1;
    u32 uVar2;

    if (param == 0) {
        return;
    }
    uPlayer_copyUnitParam(this, param);
    func_009192a0(this, (u32 *)(param + 0x28));
    uPlayer_setEmSetRequest(this, param + 0x38);
    uPlayer_setEmSetRequest(this, param + 0x78);
    uPlayer_setEmSetRequest(this, param + 0x48);
    uPlayer_setEmSetRequest(this, param + 0x58);
    uPlayer_setEmSetRequest(this, param + 0x68);
    uPlayer_setMotionFlag(this, 6, LD(u8, this->base.mBillboard, 0x435), 0);
    uVar2 = 0;
    uVar1 = LD(u8, this->base.mBillboard, 0x434);
    uPlayer_setMotionFlag(this, 5, uVar1, 0);
    if (param[0x28] == 0) {
        return;
    }
    func_008ef514(this, 0);
}
