#include "types.h"

s32 svcSendSyncRequest_65();
s32 func_004ed90c();
s32 func_005044f8();
extern s32 data_00cb8f88;

void func_00504fac(void) {
    if ((*(u8 *)((u8 *)(&data_00cb8f88) + 1)) == 0) {
        return;
    }
    func_005044f8();
    svcSendSyncRequest_65();
    func_004ed90c();
}
