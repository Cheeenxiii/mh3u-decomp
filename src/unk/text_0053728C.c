#include "types.h"
#include "ptr.h"

u8 *getItem_0052fe7c(s32);
extern s32 data_00c406a0;

void func_0053728c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = getItem_0052fe7c(data_00c406a0);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x198) = arg0;
    }
}
