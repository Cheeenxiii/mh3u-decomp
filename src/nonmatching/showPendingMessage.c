/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0050053c(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00d8fe98;

void showPendingMessage(u8 *arg0) {
    if (LD(u16, arg0, 0x6C) & 0x8000) {
        func_0050053c((s32) &data_00d8fe98, (s32) (u8) (LD(s32, arg0, 0)), (s32) (LD(s16, arg0, 4)));
        LD(u16, arg0, 0x6C) = (u16) (LD(u16, arg0, 0x6C) & ~0x8000);
    }
}
