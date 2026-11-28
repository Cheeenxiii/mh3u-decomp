#include "types.h"

s32 sendSyncRequest_004ed190(s32);
s32 svcSendSyncRequest_120();
extern s32 data_00cb6310;

s32 sendSyncRequest_004ec7a8(s32 arg0) {
    svcSendSyncRequest_120();
    data_00cb6310 -= 1;
    return (sendSyncRequest_004ed190(arg0 + 0x400 + 0x388) - 0x400) - 0x388;
}
