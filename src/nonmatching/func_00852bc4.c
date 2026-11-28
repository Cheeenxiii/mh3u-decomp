/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setMotionState */
#include "types.h"
#include "game/uEm017.h"

u8 func_0082bf70(s32 arg0);
s32 func_0083c358(u8 *, s32);
void func_008413a8(s32 arg0, s32 arg1, s32 arg2);

s32 func_00852bc4(uEm017 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 *temp_r0;

    if (func_0082bf70((s32)arg0) != 0) {
        func_008413a8((s32)arg0, 0xA, 0x12);
        return 1;
    }
    temp_r0 = *(u8 **)((u8 *)arg0 + 0x1A48);
    temp_r1 = *(u8 *)((u8 *)temp_r0 + 0xDC);
    switch (temp_r1) {
    default:
        temp_r0_2 = func_0083c358((u8 *)arg0, 0);
        switch (temp_r0_2) {
        default:
            func_008413a8((s32)arg0, 0xA, 0);
            break;
        case 0:
            func_008413a8((s32)arg0, 0xA, 1);
            break;
        case 1:
            func_008413a8((s32)arg0, 0xA, 2);
            break;
        case 2:
            func_008413a8((s32)arg0, 0xA, 3);
            break;
        case 3:
            func_008413a8((s32)arg0, 0xA, 4);
            break;
        }
        break;
    case 1:
        temp_r0_3 = *(u8 *)((u8 *)temp_r0 + 0xDD);
        if (temp_r0_3 != 2) {
            if (temp_r0_3 != 1) {
            case 3:
                temp_r0_4 = func_0083c358((u8 *)arg0, 3);
                switch (temp_r0_4) {
                default:
                    func_008413a8((s32)arg0, 0xA, 5);
                    break;
                case 0:
                    func_008413a8((s32)arg0, 0xA, 6);
                    break;
                case 1:
                    func_008413a8((s32)arg0, 0xA, 7);
                    break;
                case 2:
                    func_008413a8((s32)arg0, 0xA, 8);
                    break;
                case 3:
                    func_008413a8((s32)arg0, 0xA, 9);
                    break;
                }
            } else {
                func_008413a8((s32)arg0, 0xA, 0x11);
            }
        } else {
            func_008413a8((s32)arg0, 0xA, 0x10);
        }
        break;
    case 2:
        temp_r0_5 = func_0083c358((u8 *)arg0, 6);
        switch (temp_r0_5) {
        default:
            func_008413a8((s32)arg0, 0xA, 0xA);
            break;
        case 0:
            func_008413a8((s32)arg0, 0xA, 0xB);
            break;
        case 1:
            func_008413a8((s32)arg0, 0xA, 0xC);
            break;
        case 2:
            func_008413a8((s32)arg0, 0xA, 0xD);
            break;
        case 3:
            func_008413a8((s32)arg0, 0xA, 0xE);
            break;
        }
        break;
    case 4:
        func_008413a8((s32)arg0, 0xA, 0xF);
        break;
    }
    return 1;
}
