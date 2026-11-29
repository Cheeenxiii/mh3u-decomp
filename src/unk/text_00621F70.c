#include "types.h"

s32 func_005053dc();
s32 func_00621278(u8 *);
s32 func_0062276c();
s32 sLtHID_shutdown();
extern u8 *data_00ca87d8;

void func_00621f70(u8 *arg0) {
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x414)) != 2) {
        return;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x290)) != 0) {
        func_005053dc();
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x28C));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0xB8)) != 0)) {
        (*(s8 *)((u8 *)(temp_r0) + 0xBB)) = 1;
    }
}

void func_00621fb0(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x414)) != 2) {
        return;
    }
    if ((*(u8 *)((u8 *)(data_00ca87d8) + 0x55)) != 0) {
        sLtHID_shutdown(arg0);
        return;
    }
    func_0062276c(arg0);
    func_00621278(arg0);
}
