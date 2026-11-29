/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findMatchingEntry */
#include "types.h"

u8 *func_005c0844(s32, s32, s32);
extern s32 data_00c1bff8;

s32 func_00783298(s32 arg0, s32 arg1) {
    s32 i;
    s32 *entry;
    s32 *obj;
    u8 *res;
    u8 type;
    u8 sub;

    for (i = 0; i < 0x20; i++) {
        entry = (s32 *)(data_00c1bff8 + i * 4);
        obj = (s32 *)entry[5];
        if (obj != 0) {
            if (((obj[1] & 7) != 2) && ((obj[1] & 7) != 1)) {
                entry[5] = 0;
            }
        }
        obj = (s32 *)entry[5];
        if (obj == 0) {
            continue;
        }
        if (*(u8 *)((u8 *)obj + 0xD60) == 0) {
            continue;
        }
        if (*(u8 *)((u8 *)obj + 0xE3B) != (u8)arg1) {
            continue;
        }
        type = *(u8 *)((u8 *)(*(s32 *)(arg0 + 0x1A48)) + 3);
        sub = *(u8 *)((u8 *)obj + 0xD63);
        if (type == 0x1B) {
            if (sub != 0x3E) {
                if (sub < 0x3E) {
                    if (sub != 7) {
                        if (sub < 7) {
                            if (sub != 1 && sub != 2) {
                                continue;
                            }
                        } else {
                            if (sub != 0x29 && sub != 0x3C) {
                                continue;
                            }
                        }
                    }
                } else {
                    if (sub != 0x40 && sub != 0x47 && sub != 0x48 && sub != 0x4A) {
                        continue;
                    }
                }
            }
        } else if (type == 0x1C) {
            if (sub != 0x47) {
                if (sub < 0x47) {
                    if (sub != 5 && sub != 7 && sub != 0x39) {
                        continue;
                    }
                } else {
                    if (sub != 0x48 && sub != 0x4A) {
                        continue;
                    }
                }
            }
        } else if (type == 0x31) {
            if (sub != 7 && sub != 0x3B && sub != 0x3C && sub != 0x47) {
                continue;
            }
        } else if (type == 0x4E) {
            if (sub != 2 && sub != 7 && sub != 0x40 && sub != 0x47) {
                continue;
            }
        } else {
            continue;
        }
        if ((*(s32 (**)(void))((u8 *)obj + 0x134))() != 0) {
            res = func_005c0844(data_00c1bff8, *(u8 *)((u8 *)(*(s32 *)(arg0 + 0x1A48)) + 3), *(u8 *)((u8 *)(*(s32 *)(arg0 + 0x1A48)) + 0xDB));
            if (res != 0 && *(s16 *)(res + 0x1C) == *(u16 *)((u8 *)(*(s32 *)(arg0 + 0x1A48)) + 0x1C)) {
                return 1;
            }
        }
    }
    return 0;
}
