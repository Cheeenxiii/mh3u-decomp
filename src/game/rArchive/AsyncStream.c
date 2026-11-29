#include "types.h"
#include "ptr.h"

void MtThread_waitThreadEnd(u8 *arg0);
extern s32 data_00ca88d8;

void func_0094e99c(u8 *self) {
    MtThread_waitThreadEnd(LDP(u8, &data_00ca88d8, 8));
}
