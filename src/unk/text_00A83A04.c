#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca8600;
extern u8 data_00ca9f40;
extern u8 data_00ca9f48;

void sti_00a83a04(void)
{
    nn_fnd_DateTime_ctor(&data_00ca8600, 9999, 12, 31, 23, 59, 59);
}

void sti_00a83a44(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9f40, 9999, 12, 31, 23, 59, 59);
}

void sti_00a83a84(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9f48, 9999, 12, 31, 23, 59, 59);
}
