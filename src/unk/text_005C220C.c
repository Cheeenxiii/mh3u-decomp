#include "types.h"

s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;

void clear_005c220c(void *self, u8 *arg1) {
    if ((*(u8 *)((u8 *)(arg1) + 0)) != 0) {
        (*(s32 *)((u8 *)(arg1) + 4)) = 0;
        (*(u8 *)((u8 *)(arg1) + 0)) = 0U;
        (*(s8 *)((u8 *)(arg1) + 2)) = 0;
        (*(s8 *)((u8 *)(arg1) + 3)) = 0;
        (*(s8 *)((u8 *)(arg1) + 8)) = 0;
        (*(s32 *)((u8 *)(arg1) + 0x50)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x35)) = 0;
    }
}

void func_005c223c(void *self, s32 arg1) {
    removeEntry_0029ee84(data_00c1bc58, 7, arg1);
    removeEntry_0029ee84(data_00c1bc58, 0x18, arg1);
}
