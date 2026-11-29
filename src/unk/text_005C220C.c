#include "types.h"
#include "ptr.h"

s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;

void clear_005c220c(void *self, u8 *arg1) {
    if (LD(u8, arg1, 0) != 0) {
        LD(s32, arg1, 4) = 0;
        LD(u8, arg1, 0) = 0U;
        LD(s8, arg1, 2) = 0;
        LD(s8, arg1, 3) = 0;
        LD(s8, arg1, 8) = 0;
        LD(s32, arg1, 0x50) = 0;
        LD(s8, arg1, 0x35) = 0;
    }
}

void func_005c223c(void *self, s32 arg1) {
    removeEntry_0029ee84(data_00c1bc58, 7, arg1);
    removeEntry_0029ee84(data_00c1bc58, 0x18, arg1);
}
