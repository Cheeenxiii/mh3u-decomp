/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: findBestMatch */
u8 *func_0096a358(u8 *arg0, s32 arg1, s32 arg2, s32 arg3,
                  s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 *best = 0;
    u32 i;

    for (i = 0; i < *(u32 *)(arg0 + 0x8FC8); i++) {
        u8 *record;
        u8 *entry;
        u8 state;
        u8 type;

        record = arg0 + i * 0x3D0;
        entry = record + 0x18;
        state = *(u8 *)(record + 0x1C);
        type = *(u8 *)(record + 0x1D);

        if (state != 0) {
            if (type == 2) {
                continue;
            }
        } else if (type != 1 && type != 5) {
            continue;
        }

        if (arg2 != 0 && *(s32 *)(entry + 0x14) != 0) {
            if (arg2 != 2) {
                if ((*(s32 *)(entry + 0x18) == arg3 || arg3 == -1) +
                    (*(s32 *)(entry + 0x1C) == arg4 || arg4 == -1) +
                    (*(s32 *)(entry + 0x20) == arg5 || arg5 == -1) != 3) {
                    continue;
                }
            } else {
                if ((*(s32 *)(entry + 0x18) == arg3 || arg3 == -1) +
                    (*(s32 *)(entry + 0x1C) == arg4 || arg4 == -1) +
                    (*(s32 *)(entry + 0x20) == arg5 || arg5 == -1) +
                    (*(s32 *)(entry + 0x10) == arg6 || arg6 == -1) != 4) {
                    continue;
                }
            }
        } else {
            if ((*(s32 *)(entry + 0x08) == arg1 || arg1 == 0) +
                (*(s32 *)(entry + 0x18) == arg3 || arg3 == -1) +
                (*(s32 *)(entry + 0x1C) == arg4 || arg4 == -1) +
                (*(s32 *)(entry + 0x20) == arg5 || arg5 == -1) +
                (*(s32 *)(entry + 0x10) == arg6 || arg6 == -1) != 5) {
                continue;
            }
        }

        if ((arg7 != 0 || (*(u32 *)(record + 0x288) & 3) == 0) &&
            (best == 0 ||
             *(u32 *)(best + 0x24) > *(u32 *)(entry + 0x24) ||
             (*(u32 *)(best + 0x24) == *(u32 *)(entry + 0x24) &&
              *(u32 *)(best + 0x30) > *(u32 *)(entry + 0x30)))) {
            best = entry;
        }
    }

    return best;
}
