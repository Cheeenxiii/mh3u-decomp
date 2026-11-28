#include "types.h"
#include "game/uPlayer.h"

s32 func_008a73a0(u8 *);
s32 func_009031c4(u8 *);
s32 func_00a39894(u8 *);
s32 uPlayer_updateBoundary_008ee0ec(u8 *);
s32 uPlayer_updateModelStatus(u8 *);
s32 uPlayer_updateModelStatus_00933950(u8 *);
s32 uPlayer_updateMotion_008a835c(u8 *);
extern u8 *data_00c406c0;

/* name: updatePlayerState */
void uPlayer_update_008ee56c(uPlayer *this) {
    u8 temp_r0;
    u8 *temp_r5;

    if ((*(s32 *)((u8 *)this + 0xBEC) != 0) &&
        (*(s32 *)((u8 *)this + 0xF0) != 0)) {
        (*(u8 **)((u8 *)this + 0xD5C))[0x42] = 0;

        temp_r5 = data_00c406c0 + 0x4D18;
        if (func_00a39894((u8 *)this) != 0) {
            if (temp_r5[9] == 1) {
                func_009031c4((u8 *)this);
            } else if (temp_r5[8] == 1) {
                *(u16 *)((*(u8 **)((u8 *)this + 0xD5C)) + 0x1B8) = 0;
            }
        }

        temp_r0 = (*(u8 **)((u8 *)this + 0xD5C))[0x3E];
        if (temp_r0 == 0) {
            uPlayer_updateModelStatus((u8 *)this);
        } else if (temp_r0 == 1) {
            uPlayer_updateMotion_008a835c((u8 *)this);
        } else if (temp_r0 == 11) {
            func_008a73a0((u8 *)this);
        } else if (temp_r0 == 12) {
            uPlayer_updateModelStatus_00933950((u8 *)this);
        }

        if ((func_00a39894((u8 *)this) == 0) &&
            ((*(u8 **)((u8 *)this + 0xD5C))[1] == 1)) {
            uPlayer_updateBoundary_008ee0ec((u8 *)this);
        }

        (*(u8 **)((u8 *)this + 0xD5C))[0xBC0] = 0;
    }
}
