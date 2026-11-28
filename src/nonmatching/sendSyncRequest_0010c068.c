/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_0010c0d8;
extern u8 data_0010c0d9;
extern s32 func_0010cdcc(u8);
extern void func_0010cd50(u8);

void sendSyncRequest_0010c068(u32 arg0)
{
    if (arg0 == 0) {
        return;
    }
    if (data_0010c0d8 == 0) {
        return;
    }
    if (func_0010cdcc(data_0010c0d9) != 0x1234) {
        return;
    }
    func_0010cd50(data_0010c0d9);
}
