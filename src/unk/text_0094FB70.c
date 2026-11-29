#include "types.h"
#include "ptr.h"

void MtThread_waitThreadEnd(u8 *arg0);
extern s32 data_00ca88d8;

void func_0094fb70(void) {
    if (LDP(u8, &data_00ca88d8, 8) != NULL) {
        MtThread_waitThreadEnd(LDP(u8, &data_00ca88d8, 8));
    }
}
