/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0082c4c8(s32 arg0);
void uEm066_vf51(u8 *self, u8 *arg1, u8 *arg2) {
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 var_r0;

    temp_r1 = *arg1;
    switch (temp_r1) {
    case 7:
        temp_r1_2 = *arg2;
        switch (temp_r1_2) {
        case 37:
            if (func_0082c4c8((s32) self) != 0) {
                *arg1 = 2;
                *arg2 = 0xD;
            }
            return;
        case 34:
            if (func_0082c4c8((s32) self) != 0) {
                *arg1 = 2;
                *arg2 = 4;
                return;
            }
            break;
        }
        break;
    case 2:
        temp_r1_3 = *arg2;
        switch (temp_r1_3) {
        case 0:
        case 3:
            if (func_0082c4c8((s32) self) != 0) {
                *arg2 = 4;
            }
            return;
        case 5:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 7;
                *arg2 = var_r0;
                return;
            }
            break;
        case 12:
            if (func_0082c4c8((s32) self) != 0) {
                *arg2 = 0xD;
                return;
            }
            break;
        case 6:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 8;

                *arg2 = var_r0;
                return;
            }
            return;
        case 9:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 0xA;

                *arg2 = var_r0;
                return;
            }
            return;
        }
        break;
    case 5:
        temp_r1_4 = *arg2;
        switch (temp_r1_4) {
        case 11:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 0xF;

                *arg2 = var_r0;
                return;
            }
            return;
        case 46:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 0x2F;

                *arg2 = var_r0;
                return;
            }
            return;
        case 2:
            if (func_0082c4c8((s32) self) == 0) {
                return;
            }

            *arg2 = 0xD;
            return;
        case 10:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 0xE;

                *arg2 = var_r0;
                return;
            }
            return;
        case 31:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 0x20;

                *arg2 = var_r0;
                return;
            }
            return;
        case 36:
            if (func_0082c4c8((s32) self) != 0) {
                var_r0 = 0x25;

                *arg2 = var_r0;
                return;
            }
            return;
        }
        break;
    }
}
