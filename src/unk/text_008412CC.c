/* name: findAndCall */
#include "types.h"

u8 *func_0084d3d0();
s32 func_0085033c(u8 *, s16, u16);

void func_008412cc(u8 *arg0) {
    u8 *var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 temp_r2;
    u8 temp_r3;

    temp_r0 = (*(void **)((u8 *)(func_0084d3d0()) + 0x3C));
    if ((temp_r0 != NULL) && (var_r0 = (*(u8 **)((u8 *)(temp_r0) + 8)), (var_r0 != NULL))) {
        if (*var_r0 != 0xFF) {
            temp_r1 = (*(void **)((u8 *)(arg0) + 0x1A48));
            do {
                temp_r2 = *(u8 *)((u8 *)(var_r0) + 0);
                temp_r3 = *(u8 *)((u8 *)(temp_r1) + 0xDF);
                if (temp_r2 == temp_r3) {
                    temp_r2 = *(u8 *)((u8 *)(var_r0) + 1);
                    temp_r3 = *(u8 *)((u8 *)(temp_r1) + 0xE0);
                    if (temp_r2 == temp_r3) {
                        func_0085033c(arg0, (*(s16 *)((u8 *)(var_r0) + 2)), (*(u16 *)((u8 *)(temp_r1) + 0x942)));
                        return;
                    }
                }
                var_r0 += 4;
            } while (*var_r0 != 0xFF);
        }
    }
}
