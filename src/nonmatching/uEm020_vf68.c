/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm020.h"

s32 func_0083bb64(s32, s32, s32);
s32 func_00a347bc(s32, u8);
extern s32 data_00c42554;

void uEm020_vf68(uEm020 *this) {
    u32 uVar1;

    uVar1 = func_00a347bc(data_00c42554, *(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 0xDA));
    if ((uVar1 != 7) || (*(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 0xDB) != 3)) {
        return;
    }
    if (*(s8 *)((u8 *)this + 0x83BB84) == 0x0B) {
        return;
    }
    func_0083bb64((s32)this, 0xD, 3);
}
