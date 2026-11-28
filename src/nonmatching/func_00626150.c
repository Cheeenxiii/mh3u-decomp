/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_002d3724();
s32 func_00590c80(s32, s32);
s32 func_008d5810(s32, u16, s8);
s32 func_00955660(s32, s32, s32, u16);
s32 func_00a39894(u8 *arg0);

extern s32 *data_00c1bd40;
extern s32 *data_00c3b978;
extern s8 data_00c409dc[8];

/* name: updateActionState */
void func_00626150(s32 arg0, s32 arg1) {
    s32 handled = 0;
    s32 i;
    u8 **objectSlot;
    u8 *object;
    u8 *entry;

    if (*data_00c3b978 == -0x138) {
        return;
    }

    objectSlot = (u8 **)(arg0 + 0xAF98);
    object = *objectSlot;
    if (object == NULL) {
        return;
    }

    if (object[0x55] == 0) {
        if (func_00a39894((u8 *)arg1) != 0) {
            func_00955660(*data_00c1bd40, 1, 9, 0);
            func_002d3724();
        }
        return;
    }

    switch (data_00c409dc[func_00590c80(*data_00c3b978, 0) & 7]) {
    case 1:
        switch (func_008d5810(arg1, 0x104, 1)) {
        case 0:
        case 1:
        case 2:
            if (func_00a39894((u8 *)arg1) != 0) {
                func_00955660(*data_00c1bd40, 2, 8, 0x104);
            }
            break;
        case 3:
            if (func_00a39894((u8 *)arg1) != 0) {
                func_00955660(*data_00c1bd40, 2, 0x11, 0x104);
            }
            break;
        default:
            if (func_00a39894((u8 *)arg1) != 0) {
                func_00955660(*data_00c1bd40, 1, 9, 0);
                func_002d3724();
            }
            break;
        }
        break;

    case 2:
        if (func_00a39894((u8 *)arg1) != 0) {
            func_00955660(*data_00c1bd40, 1, 9, 0);
            func_002d3724();
        }
        break;

    default:
        entry = *objectSlot + 0x40;
        for (i = 0; i < 5; i++) {
            if (*(u16 *)entry != 0) {
                switch (func_008d5810(arg1, *(u16 *)entry, *(s8 *)(entry + 2))) {
                case 0:
                case 1:
                case 2:
                    if (func_00a39894((u8 *)arg1) != 0) {
                        func_00955660(*data_00c1bd40, 2, 8, *(u16 *)entry);
                    }
                    handled = 1;
                    break;
                case 3:
                    if (func_00a39894((u8 *)arg1) != 0) {
                        func_00955660(*data_00c1bd40, 2, 0x11, *(u16 *)entry);
                    }
                    handled = 1;
                    break;
                default:
                    break;
                }
            }
            entry += 4;
        }

        if (handled == 0 && func_00a39894((u8 *)arg1) != 0) {
            func_00955660(*data_00c1bd40, 1, 9, 0);
            func_002d3724();
        }
        break;
    }

    object = *objectSlot;
    object[0x55] = 0;
    object = *objectSlot;
    *(u16 *)(object + 0x40) = 0;
    *(s8 *)(object + 0x42) = 0;
    *(u16 *)(object + 0x44) = 0;
    *(s8 *)(object + 0x46) = 0;
    *(u16 *)(object + 0x48) = 0;
    *(s8 *)(object + 0x4A) = 0;
    *(u16 *)(object + 0x4C) = 0;
    *(s8 *)(object + 0x4E) = 0;
    *(u16 *)(object + 0x50) = 0;
    *(s8 *)(object + 0x52) = 0;
    object[0x54] = 0;
    object = *objectSlot;
    object[0x55] = 0;
}
