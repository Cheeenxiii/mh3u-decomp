#include "types.h"

void MtThread_waitThreadEnd(u8 *arg0);
extern s32 data_00ca88d8;

void func_0094fb70(void) {
    if ((*(u8 **)((u8 *)(&data_00ca88d8) + 8)) != NULL) {
        MtThread_waitThreadEnd((*(u8 **)((u8 *)(&data_00ca88d8) + 8)));
    }
}
