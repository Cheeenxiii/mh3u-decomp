#include "types.h"

s32 setString_00535ba4(u8 *, s32, s32);

void clearAll(u8 *arg0) {
    s32 var_r4;
    s32 var_r4_10;
    s32 var_r4_11;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r4_8;
    s32 var_r4_9;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;

    var_r4 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x3C0)), 0);
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_2 * 4))) + 0x3CC)), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x3D4)), 0);
    var_r4_3 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_3 * 4))) + 0x3D8)), 0);
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x3E4)), 0);
    var_r7 = 0;
    do {
        var_r4_4 = 0;
loop_8:
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r7 * 0x1C) + (var_r4_4 * 4))) + 0x424)), 0);
        var_r4_4 += 1;
        if (var_r4_4 < 7) {
            goto loop_8;
        }
        var_r7 += 1;
    } while (var_r7 < 3);
    var_r7_2 = 0;
    do {
        var_r4_5 = 0;
loop_12:
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r7_2 * 0x14) + (var_r4_5 * 4))) + 0x498)), 0);
        var_r4_5 += 1;
        if (var_r4_5 < 5) {
            goto loop_12;
        }
        var_r7_2 += 1;
    } while (var_r7_2 < 4);
    var_r4_6 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_6 * 4))) + 0x534)), 0);
        var_r4_6 += 1;
    } while (var_r4_6 < 8);
    var_r4_7 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_7 * 4))) + 0x554)), 0);
        var_r4_7 += 1;
    } while (var_r4_7 < 2);
    var_r4_8 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_8 * 4))) + 0x55C)), 0);
        var_r4_8 += 1;
    } while (var_r4_8 < 8);
    var_r4_9 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_9 * 4))) + 0x57C)), 0);
        var_r4_9 += 1;
    } while (var_r4_9 < 3);
    var_r7_3 = 0;
    do {
        var_r4_10 = 0;
loop_24:
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r7_3 << 5) + (var_r4_10 * 4))) + 0x588)), 0);
        var_r4_10 += 1;
        if (var_r4_10 < 8) {
            goto loop_24;
        }
        var_r7_3 += 1;
    } while (var_r7_3 < 5);
    var_r4_11 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_11 * 4))) + 0x628)), 0);
        var_r4_11 += 1;
    } while (var_r4_11 < 5);
}
