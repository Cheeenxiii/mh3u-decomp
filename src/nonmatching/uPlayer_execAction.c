/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0063ca4c(s32 arg0, s32 arg1, s32 arg2);
s32 uPlayer_isJointNoEqual(u8 *arg0, s32 arg1, s32 arg2);
s32 uPlayer_isValidJointNo(u8 *arg0, s32 arg1);
extern s32 data_00c42538;

void uPlayer_execAction(u8 *arg0) {
    s32 var_r4;
    u16 temp_r0;

    if (uPlayer_isJointNoEqual(arg0, 0, 0x99) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    temp_r0 = LD(u16, LDP(void, arg0, 0xD5C), 0x564);
    switch (temp_r0) {
    case 0x31:
        func_0063ca4c(data_00c42538, (s32) arg0, 9);
        return;
    case 0x59:
        if (var_r4 != 0) {
            func_0063ca4c(data_00c42538, (s32) arg0, 0xB);
            return;
        }
        func_0063ca4c(data_00c42538, (s32) arg0, 0xA);
        return;
    case 0x53:
        if (uPlayer_isValidJointNo(arg0, 5) != 0) {
        case 0x54:
            if (var_r4 != 0) {
                func_0063ca4c(data_00c42538, (s32) arg0, 0x12);
                return;
            }
            func_0063ca4c(data_00c42538, (s32) arg0, 0x11);
            return;
        }
        if (var_r4 != 0) {
            func_0063ca4c(data_00c42538, (s32) arg0, 4);
            return;
        }
        func_0063ca4c(data_00c42538, (s32) arg0, 1);
        return;
    case 0x57:
        if (uPlayer_isValidJointNo(arg0, 5) != 0) {
        case 0x58:
            if (var_r4 != 0) {
                func_0063ca4c(data_00c42538, (s32) arg0, 0x16);
                return;
            }
            func_0063ca4c(data_00c42538, (s32) arg0, 0x14);
            return;
        }
        if (var_r4 != 0) {
            func_0063ca4c(data_00c42538, (s32) arg0, 0x15);
            return;
        }
        func_0063ca4c(data_00c42538, (s32) arg0, 0x13);
        return;
    case 0x2E:
        func_0063ca4c(data_00c42538, (s32) arg0, 0);
        return;
    case 0x2F:
        func_0063ca4c(data_00c42538, (s32) arg0, 7);
        return;
    case 0x30:
        func_0063ca4c(data_00c42538, (s32) arg0, 8);
        return;
    }
}
