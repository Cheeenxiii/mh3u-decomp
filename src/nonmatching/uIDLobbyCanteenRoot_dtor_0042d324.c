/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyCanteenRoot */
#include "game/uIDLobbyCanteenRoot.h"
#include "types.h"

extern s32 uIDLobbyCanteenRoot_vftable;
s32 uID_dtor_005375f0(u8 *);

void uIDLobbyCanteenRoot_dtor_0042d324(u8 *arg0) {
    uIDLobbyCanteenRoot *this = (uIDLobbyCanteenRoot *)arg0;
    s32 i;
    void *obj;
    s32 state;

    *(s32 *)this = (s32)&uIDLobbyCanteenRoot_vftable;

    for (i = 0; i < 3; i++) {
        obj = *(void **)((u8 *)this + 0x1F4 + i * 4);
        if (obj != NULL) {
            state = (*(s32 *)((u8 *)obj + 4)) & 7;
            if (state == 2 || state == 1) {
                (*(void (**)(void))(*(s32 *)obj + 0x40))();
                *(s32 *)((u8 *)this + 0x1F4 + i * 4) = 0;
            } else {
                *(s32 *)((u8 *)this + 0x1F4 + i * 4) = 0;
            }
        }
    }

    obj = *(void **)((u8 *)this + 0x1E8);
    if (obj != NULL) {
        state = (*(s32 *)((u8 *)obj + 4)) & 7;
        if (state == 2 || state == 1) {
            (*(void (**)(void *))(*(s32 *)obj + 0x40))(obj);
            *(s32 *)((u8 *)this + 0x1E8) = 0;
        } else {
            *(s32 *)((u8 *)this + 0x1E8) = 0;
        }
    }

    obj = *(void **)((u8 *)this + 0x1EC);
    if (obj != NULL) {
        state = (*(s32 *)((u8 *)obj + 4)) & 7;
        if (state == 2 || state == 1) {
            (*(void (**)(void *))(*(s32 *)obj + 0x40))(obj);
            *(s32 *)((u8 *)this + 0x1EC) = 0;
        } else {
            *(s32 *)((u8 *)this + 0x1EC) = 0;
        }
    }

    obj = *(void **)((u8 *)this + 0x1F0);
    if (obj != NULL) {
        state = (*(s32 *)((u8 *)obj + 4)) & 7;
        if (state == 2 || state == 1) {
            (*(void (**)(void))(*(s32 *)obj + 0x40))();
            *(s32 *)((u8 *)this + 0x1F0) = 0;
        } else {
            *(s32 *)((u8 *)this + 0x1F0) = 0;
        }
    }

    uID_dtor_005375f0(arg0);
}
