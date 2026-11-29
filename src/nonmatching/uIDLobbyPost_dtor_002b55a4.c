/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyPost.h"

s32 func_00a2e6d8(u8 *arg0);
s32 uID_dtor_005375f0(s32);
extern s32 data_00b52024;

/* name: destroyLobbyPost */
void uIDLobbyPost_dtor_002b55a4(u8 *this) {
    u32 var_r5;
    u8 *temp_r6;

    *(s32 **)this = &data_00b52024;

    if (*(void ***)(this + 0x3AC) != NULL) {
        if (func_00a2e6d8(*(u8 **)(this + 0x3AC)) != 0 &&
            (*(void ***)(this + 0x3AC) == NULL ||
             func_00a2e6d8(*(u8 **)(this + 0x3AC)) != 0)) {
            (*(s32 (**)())(*(u8 **)(*(void ***)(this + 0x3AC)) + 0x40))();
        }
        *(void ***)(this + 0x3AC) = NULL;
    }

    var_r5 = 0;
    do {
        temp_r6 = this + var_r5 * 4;
        if (*(void ***)(temp_r6 + 0x3B0) != NULL) {
            if (func_00a2e6d8(*(u8 **)(temp_r6 + 0x3B0)) != 0 &&
                (*(void ***)(temp_r6 + 0x3B0) == NULL ||
                 func_00a2e6d8(*(u8 **)(temp_r6 + 0x3B0)) != 0)) {
                (*(s32 (**)())(*(u8 **)(*(void ***)(temp_r6 + 0x3B0)) + 0x40))();
            }
            *(void ***)(temp_r6 + 0x3B0) = NULL;
        }
        var_r5 += 1;
    } while (var_r5 < 2U);

    uID_dtor_005375f0((s32)this);
}
