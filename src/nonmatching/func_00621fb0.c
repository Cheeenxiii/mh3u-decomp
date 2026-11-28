/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00621278(u8 *);
s32 func_0062276c();
s32 sLtHID_shutdown();
extern u8 *data_00ca87d8;

void func_00621fb0(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x414)) != 2) {
        return;
    }
    if ((*(u8 *)((u8 *)(data_00ca87d8) + 0x55)) != 0) {
        sLtHID_shutdown();
        return;
    }
    func_0062276c();
    func_00621278(arg0);
}
