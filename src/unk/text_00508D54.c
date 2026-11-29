#include "types.h"
#include "ptr.h"

s32 sendSyncRequest_0010a0f0(s32);
extern s32 data_00ca8cf8;

void func_00508d54(s32 arg0) {
    LD(s8, &data_00ca8cf8, 0) = 0;
    if (arg0 != 0) {
        LD(s8, &data_00ca8cf8, 3) = 3;
        sendSyncRequest_0010a0f0(0);
    }
}
