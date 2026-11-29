#include "types.h"
#include "game/uIDCommonBG.h"

extern u8 *data_00c406c0;
extern void setString_00535ba4(uIDCommonBG *, void *, u32 *);
/* name: updateBG */
s32 func_00535864(s32);
s32 uID_vf12(s32, s32);
extern u8 *data_00c3b978;

void func_00275604(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x4)) | 16384);
}

void uIDCommonBG_vf54(uIDCommonBG *this)
{
    u32 i;

    for (i = 0; i < 6; i++)
    {
        setString_00535ba4(this, *(void **)((u8 *)this + 0x390 + i * 4), 0);
    }

    *(u32 *)((u8 *)this + 4) &= 0xFFFFBFFF;
}

void uIDCommonBG_vf12(s32 arg0, s32 arg1) {
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) != 1) || (func_00535864(arg0) == 0)) {
        uID_vf12(arg0, arg1);
    }
}
