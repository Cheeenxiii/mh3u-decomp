/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a0f33c(u8 *arg0, s32 arg1);

/* name: updateObjectStates */
void func_009637ac(s32 arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u32 i;
    u8 *entry;
    u8 mode;
    u8 state;
    s16 x;
    s16 y;
    s16 z;
    s32 id;
    s32 match;
    s32 result;
    u32 flags;

    i = 0;
    if (*(u32 *)(arg0 + 0x8FC8) != 0) {
        do {
            mode = arg2[0xC];
            entry = (u8 *)(arg0 + i * 0x3D0);
            x = *(s16 *)(arg2 + 0xE);
            y = *(s16 *)(arg2 + 0x10);
            z = *(s16 *)(arg2 + 0x12);
            state = entry[0x1D];

            if (entry[0x1C] == 0) {
                if (state == 1 || state == 5) {
                    i++;
                    continue;
                }
            } else if (state == 2) {
                i++;
                continue;
            }

            id = 0;
            if (mode != 0) {
                id = *(s32 *)(entry + 0x2C);
            }

            match = 0;
            if (mode == 0 || id == 0) {
                match =
                    (*(s32 *)(entry + 0x20) == arg1 || arg1 == 0) +
                    (*(s32 *)(entry + 0x30) == x || x == -1) +
                    (*(s32 *)(entry + 0x34) == y || y == -1) +
                    (*(s32 *)(entry + 0x38) == z || z == -1) +
                    (*(s32 *)(entry + 0x28) == arg3 || arg3 == -1) == 5;
            } else if (mode == 2) {
                match =
                    (*(s32 *)(entry + 0x30) == x || x == -1) +
                    (*(s32 *)(entry + 0x34) == y || y == -1) +
                    (*(s32 *)(entry + 0x38) == z || z == -1) +
                    (*(s32 *)(entry + 0x28) == arg3 || arg3 == -1) == 4;
            } else {
                match =
                    (*(s32 *)(entry + 0x30) == x || x == -1) +
                    (*(s32 *)(entry + 0x34) == y || y == -1) +
                    (*(s32 *)(entry + 0x38) == z || z == -1) == 3;
            }

            if (match != 0) {
                if (arg4 == 0) {
                    entry[0x1D] = 2;
                } else if (arg4 == 1) {
                    if (*(s32 *)(entry + 0x244) != 0 &&
                        (*(u32 *)(entry + 0x114) & 1) != 0) {
                        if (*(s32 *)(entry + 0x228) == 0) {
                            flags = *(u32 *)(entry + 0x288);
                            if ((flags & 1) == 0) {
                                *(u32 *)(entry + 0x288) = flags | 1;
                            }
                        } else {
                            result = func_00a0f33c(
                                (u8 *)(*(s32 *)(entry + 0x228)),
                                (s32)(*(u32 *)(entry + 0x22C) >> 16)
                            );

                            if (result == 0 ||
                                (((u8 *)result)[9] & 0x10) != 0) {
                                if ((*(u32 *)(entry + 0x114) & 1) != 0) {
                                    flags = *(u32 *)(entry + 0x288);
                                    if ((flags & 1) == 0) {
                                        *(u32 *)(entry + 0x288) = flags | 1;
                                    }
                                }
                            } else {
                                (*(s32 (**)(u8 *))(
                                    (u8 *)(*(u32 *)(entry + 0x18)) + 0xC
                                ))(entry + 0x18);
                            }
                        }
                    } else {
                        entry[0x1D] = 2;
                    }
                }
            }

            i++;
        } while (i < *(u32 *)(arg0 + 0x8FC8));
    }
}
