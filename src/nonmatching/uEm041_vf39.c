/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm041.h"

s32 func_00332d8c(u8 *, s32, s32);
s32 func_008338b0(s32 arg0);
u16 getItemId_00885920(u8 *arg0);
u8 uEm041_getStaminaTblIdx(s32 arg0);
extern s8 *data_00c39f90;

/* name: checkAction */
s32 uEm041_vf39(uEm041 *this, u8 *arg1) {
    s32 result = -1;
    s32 accepted = 0;
    u16 action;
    u8 *state;

    if (*(u16 *)(arg1 + 8) == 3) {
        action = *(u16 *)(arg1 + 0xA);

        switch (action) {
        case 4:
        case 0x32:
        case 0x34:
        case 0x39:
        case 0x42:
            state = *(u8 **)((u8 *)this + 0x1A48);
            if (
                (state[0xDF] != 7 ||
                 (state[0xE0] != 0x5E &&
                  state[0xE0] != 0x71 &&
                  state[0xE0] != 0x72 &&
                  state[0xE0] != 0x73)) &&
                (state[3] != 0x48 ||
                 state[0xDF] != 1 ||
                 (state[0xE0] != 6 &&
                  state[0xE0] != 15 &&
                  state[0xE0] != 16 &&
                  state[0xE0] != 17))
            ) {
                return result;
            }
            accepted = 1;
            break;

        case 5:
        case 6:
        case 7:
        case 8:
            if (
                data_00c39f90[0xE0] == 0 ||
                getItemId_00885920((u8 *)data_00c39f90) != 0x2AA ||
                uEm041_getStaminaTblIdx((s32)this) == 0
            ) {
                state = *(u8 **)((u8 *)this + 0x1A48);
                if (
                    (state[0xDF] != 7 ||
                     (state[0xE0] != 0x5E &&
                      state[0xE0] != 0x71 &&
                      state[0xE0] != 0x72 &&
                      state[0xE0] != 0x73)) &&
                    (state[3] != 0x48 ||
                     state[0xDF] != 1 ||
                     (state[0xE0] != 6 &&
                      state[0xE0] != 15 &&
                      state[0xE0] != 16 &&
                      state[0xE0] != 17)) &&
                    uEm041_getStaminaTblIdx((s32)this) != 0
                ) {
                    accepted = 1;
                }
            }
            break;

        case 0x13:
            if (
                data_00c39f90[0xE0] == 0 ||
                getItemId_00885920((u8 *)data_00c39f90) != 0x2AA ||
                uEm041_getStaminaTblIdx((s32)this) == 0
            ) {
                state = *(u8 **)((u8 *)this + 0x1A48);
                if (
                    (state[0xDF] != 7 ||
                     (state[0xE0] != 0x5E &&
                      state[0xE0] != 0x71 &&
                      state[0xE0] != 0x72 &&
                      state[0xE0] != 0x73)) &&
                    (state[3] != 0x48 ||
                     state[0xDF] != 1 ||
                     (state[0xE0] != 6 &&
                      state[0xE0] != 15 &&
                      state[0xE0] != 16 &&
                      state[0xE0] != 17)) &&
                    uEm041_getStaminaTblIdx((s32)this) != 0
                ) {
                    accepted = 1;
                }
            }
            break;

        case 0x17:
            state = *(u8 **)((u8 *)this + 0x1A48);
            if (
                state[0xDF] == 1 &&
                (state[0xE0] == 4 || state[0xE0] == 12)
            ) {
                accepted = 1;
            } else {
                return result;
            }
            break;

        case 0x43:
        case 0x46:
        case 0x52:
            if (
                uEm041_getStaminaTblIdx((s32)this) != 0 &&
                func_008338b0((s32)this) == 0
            ) {
                accepted = 1;
            }
            break;

        default:
            return result;
        }
    }

    if (*(u16 *)(arg1 + 8) == 0x24) {
        action = *(u16 *)(arg1 + 0xA);
        if (action == 0x5F) {
            state = (u8 *)data_00c39f90;
        } else if (action == 0x81 || action == 0x82) {
            state = *(u8 **)((u8 *)this + 0x1A48);
            if (state[0xDF] == 1 && state[0xE0] == 9) {
                accepted = 1;
            }
        }
    }

    if (accepted != 0) {
        result = func_00332d8c(arg1, (s32)this, 0xFF);
    }
    return result;
}
