#include "types.h"

s32 func_002a475c(s32);
extern u8 *data_00c3b978;
extern u8 *data_00c406c0;

void sLobbyTarget_vf7(s32 arg0) {
    s32 i;
    u8 *base;
    u8 *p;

    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) == 2) && ((*(s32 *)((u8 *)(data_00c406c0) + 0x14)) == 2)) {
        func_002a475c(arg0);
    }
    base = (u8 *)(arg0 + 0x18);
    for (i = 0; i < 0x14; i++) {
        p = *(u8 **)(base + i * 0x10 + 0x14);
        if (p != NULL) {
            if (((*(s32 *)(p + 4)) & 7) != 2 && ((*(s32 *)(p + 4)) & 7) != 1) {
                *(u8 **)(base + i * 0x10 + 0x14) = NULL;
            }
        }
    }
}
