#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bac;
extern s32 data_00d8c550;

void func_00abf440(void) {
    LD(s32, &data_00ca8bac, 0) = 0;
    LD(s32, &data_00ca8bac, 4) = 0;
    LD(s32, &data_00d8c550, 8) = -1;
}
