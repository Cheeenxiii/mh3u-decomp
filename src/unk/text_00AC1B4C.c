#include "types.h"
#include "ptr.h"

extern s32 data_00caa1dc;
s32 func_005085e0();
s32 func_0050865c();
s32 func_00ac330c();
extern s32 data_00d8c560;

void func_00ac1b4c(s32 arg0) {
    data_00caa1dc += arg0;
}

void func_00ac1b64(void) {
    if (LDP(void, &data_00d8c560, 0x9C) == NULL) {
        return;
    }
    if (LD(u8, &data_00d8c560, 0x11) != 0) {
        return;
    }
    LDP(void, &data_00d8c560, 0xA0) = (u8 *) (LDP(void, &data_00d8c560, 0x9C));
    LD(s8, &data_00d8c560, 0x12) = 1;
    if ((s32) (LD(s32, LDP(void, &data_00d8c560, 0x9C), 0x28)) >= (s32) (LD(s32, LDP(void, &data_00d8c560, 0x9C), 0x20))) {
        return;
    }
    LD(u8, &data_00d8c560, 0x11) = 1U;
    if (LD(s32, LDP(void, &data_00d8c560, 0x9C), 0x2C) != 0x300) {
        return;
    }
    func_005085e0();
    func_00ac330c();
    func_0050865c();
}

void func_00ac1bc4(s32 arg0) {
    if (LDP(void, &data_00d8c560, 0x9C) != NULL) {
        LD(s32, LDP(void, &data_00d8c560, 0x9C), 0x30) = arg0;
    }
}
