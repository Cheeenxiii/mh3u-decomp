#include "types.h"

extern s32 data_00ca8d88;
extern s32 data_00cb6320;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00b91718;
extern s32 data_00cb6390;

void sti_00a62274(void) {
    data_00ca8d88 = 0;
}

void sti_00a62288(void) {
    data_00cb6320 = 0;
}

void sti_00a6229c(void)
{
    nn_fnd_DateTime_ctor(&data_00b91718, 9999, 12, 31, 23, 59, 59);
}

void sti_00a622dc(void) {
    data_00cb6390 = 0;
}
