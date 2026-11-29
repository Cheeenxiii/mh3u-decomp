/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0070a7e0(s32 arg0, s32 arg1);
void func_0070a99c(s32 arg0);
void func_0070ab94(s32 arg0, s32 arg1);
void func_0070b150(s32 arg0);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void uEm066_execAction(s32 arg0, s32 arg1);
void uEm066_resetScale(u8 *self);
void uEm066_setMode(s32 arg0, s32 arg1);

void func_0070ae3c(s32 arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch (temp_r0) {
    default:
        return;
    case 0:
        func_0070a7e0(arg0, 0);
        return;
    case 1:
        uEm066_execAction(arg0, 0);
        return;
    case 2:
        func_0070a99c(arg0);
        return;
    case 3:
        func_0070ab94(arg0, 0);
        return;
    case 4:
        uEm066_setMode(arg0, 0);
        return;
    case 5:
        func_0070a7e0(arg0, 1);
        return;
    case 6:
        func_0070ab94(arg0, 1);
        return;
    case 7:
        uEm066_setMode(arg0, 1);
        return;
    case 8:
        uEm066_setMode(arg0, 2);
        return;
    case 9:
        func_0070ab94(arg0, 2);
        return;
    case 10:
        uEm066_setMode(arg0, 3);
        return;
    case 11:
        func_0070b150(arg0);
        return;
    case 12:
        func_0070ab94(arg0, 3);
        return;
    case 13:
        uEm066_setMode(arg0, 4);
        return;
    case 14:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        uEm066_execAction(arg0, 0);
        return;
    case 15:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        uEm066_execAction(arg0, 1);
        return;
    case 16:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        uEm066_execAction(arg0, 2);
        return;
    case 17:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        uEm066_execAction(arg0, 3);
        return;
    case 18:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        uEm066_execAction(arg0, 4);
        return;
    case 19:
        func_0070ab94(arg0, 4);
        return;
    case 20:
        uEm066_setMode(arg0, 5);
        return;
    case 21:
        func_0083d18c(arg0);

        uEm066_execAction(arg0, 0);
        return;
    case 22:
        func_0083d18c(arg0);

        func_0070a7e0(arg0, 1);
        return;
    case 23:
        func_0083d18c(arg0);
        uEm066_setMode(arg0, 1);
        return;
    case 24:
        func_0083d18c(arg0);

        func_0070ab94(arg0, 2);
        return;
    case 25:
        func_0083d18c(arg0);
        uEm066_setMode(arg0, 3);
        return;
    case 26:
        func_0083d18c(arg0);
        return;
    }
}
