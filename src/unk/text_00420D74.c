#include "types.h"
#include "ptr.h"

u8 *init_002d1a68();
extern s32 data_00b5cd78;

void func_00420d74(void) {
    u8 *temp_r0;

    temp_r0 = init_002d1a68();
    LD(s32, temp_r0, 0x6C) = 0;
    LDP(s32, temp_r0, 0) = &data_00b5cd78;
}
