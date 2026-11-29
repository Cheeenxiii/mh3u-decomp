/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_dtor_005375f0(u8 *);
extern s32 uIDLobbyCanteenRoot_vftable;

void uIDLobbyCanteenRoot_dtor_0042d324(u8 *arg0) {
    s32 i;
    u8 *p;
    s32 t;

    (*(s32 **)(arg0 + 0)) = &uIDLobbyCanteenRoot_vftable;
    for (i = 0; i < 3; i++) {
        p = *(u8 **)(arg0 + 0x1F4 + i * 4);
        if (p != NULL) {
            t = (*(s32 *)(p + 4)) & 7;
            if (t == 2 || t == 1) {
                (*(s32 (**)(u8 *))((*(u8 **)p) + 0x40))(p);
                *(u8 **)(arg0 + 0x1F4 + i * 4) = NULL;
            } else {
                *(u8 **)(arg0 + 0x1F4 + i * 4) = NULL;
            }
        }
    }
    p = *(u8 **)(arg0 + 0x1E8);
    if (p != NULL) {
        t = (*(s32 *)(p + 4)) & 7;
        if (t == 2 || t == 1) {
            (*(s32 (**)(u8 *))((*(u8 **)p) + 0x40))(p);
            *(u8 **)(arg0 + 0x1E8) = NULL;
        } else {
            *(u8 **)(arg0 + 0x1E8) = NULL;
        }
    }
    p = *(u8 **)(arg0 + 0x1EC);
    if (p != NULL) {
        t = (*(s32 *)(p + 4)) & 7;
        if (t == 2 || t == 1) {
            (*(s32 (**)(u8 *))((*(u8 **)p) + 0x40))(p);
            *(u8 **)(arg0 + 0x1EC) = NULL;
        } else {
            *(u8 **)(arg0 + 0x1EC) = NULL;
        }
    }
    p = *(u8 **)(arg0 + 0x1F0);
    if (p != NULL) {
        t = (*(s32 *)(p + 4)) & 7;
        if (t == 2 || t == 1) {
            (*(s32 (**)(u8 *))((*(u8 **)p) + 0x40))(p);
            *(u8 **)(arg0 + 0x1F0) = NULL;
        } else {
            *(u8 **)(arg0 + 0x1F0) = NULL;
        }
    }
    uID_dtor_005375f0(arg0);
}
