#include "types.h"
#include "game/uIDPanelModule.h"

s32 calcScreenRect(s32 *, u8 *, s32);
s32 func_00535c34(u8 *, s32, s32, s32);
s32 func_008ccbb4(u8 *);
s32 func_008efba4(u8 *);
s32 func_009184e4(u8 *);
s32 func_00a39820(u8 *, s32);
s32 func_00a39894(u8 *);
s32 func_00a3a0d8(u8 *);
s32 setFlag_008d5788(u8 *, s32);
s32 setFlag_008fac8c(u8 *, s32);
s32 uPlayer_isFlagSet(u8 *, s32);
/* name: updateTouchInput */
s32 func_003a1434(u8 *);
s32 uIDPanelModule_setupText(u8 *);
s32 func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void func_0039c7cc(uIDPanelModule *this, s32 arg1, s32 *arg2, s32 arg3) {
    u8 *actor;
    s32 *touch;
    s32 mode;
    u8 *info;
    s32 rect[4];
    s32 x;
    u32 mask;

    actor = *(u8 **)((u8 *)this + 0x2F8);
    touch = arg2;
    mode = arg3;
    if (actor == NULL) {
        return;
    }

    info = *(u8 **)(actor + 0xD5C);
    if (info[2] == '\n') {
        if (mode == 3) {
            if ((*(u32 *)(info + 0x70) & 0x02000000) != 0) {
                return;
            }
        }
    } else {
        if ((info[2] == 4) &&
            ((*(u32 *)(info + 0x70) & 0x100000) != 0) &&
            (func_009184e4(actor) == 0)) {
            return;
        }
    }

    if (mode == 3) {
        info = *(u8 **)(actor + 0xD5C);
        mask = 0;
        if (uPlayer_isFlagSet(actor, 0x1F) == 0) {
            mask = (u32)uPlayer_isFlagSet(actor, 0xB);
        }

        if ((func_00a39820(actor, 1) & ~mask) == 0) {
            return;
        }

        if ((info[2] == 4) &&
            ((*(u32 *)(*(u8 **)(actor + 0xD5C) + 0x70) & 0x100000) != 0)) {
            return;
        }
    }

    setFlag_008d5788(actor, 0xB);
    setFlag_008d5788(actor, 0x1F);
    setFlag_008fac8c(actor, 0xB);
    setFlag_008fac8c(actor, 0x1F);

    calcScreenRect(rect, (u8 *)this, arg1);

    switch (mode) {
    case 2:
        if (touch[0] >= rect[2] - 0x26 && touch[0] <= rect[2] - 8) {
            setFlag_008d5788(actor, 0xF);
            func_00535c34((u8 *)this, *(s32 *)((u8 *)this + 0x420), 0x22, 1);
        } else if (touch[0] >= rect[0] + 10 && touch[0] <= rect[0] + 0x28) {
            setFlag_008d5788(actor, 0xE);
            func_00535c34((u8 *)this, *(s32 *)((u8 *)this + 0x420), 0x20, 1);
        } else {
            return;
        }
        break;
    case 1:
        if ((rect[0] + rect[2]) / 2 <= touch[0]) {
            setFlag_008d5788(actor, 0xF);
            func_00535c34((u8 *)this, *(s32 *)((u8 *)this + 0x420), 0x18, 1);
        } else {
            setFlag_008d5788(actor, 0xE);
            func_00535c34((u8 *)this, *(s32 *)((u8 *)this + 0x420), 0x16, 1);
        }
        break;
    case 3:
        if ((rect[1] + rect[3]) / 2 <= touch[1]) {
            setFlag_008d5788(actor, 0xD);
            func_00535c34((u8 *)this, *(s32 *)((u8 *)this + 0x458), 0x18, 1);
        } else {
            setFlag_008d5788(actor, 0xC);
            func_00535c34((u8 *)this, *(s32 *)((u8 *)this + 0x458), 0x16, 1);
        }
        break;
    default:
        return;
    }

    if ((func_00a39894(actor) != 0) && (func_00a3a0d8(actor) == 0)) {
        func_008efba4(actor);
        func_008ccbb4(actor);
    }
}

void uIDPanelModule_vf58(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x2F8)) = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    uIDPanelModule_setupText(arg0);
    func_003a1434(arg0);
}
