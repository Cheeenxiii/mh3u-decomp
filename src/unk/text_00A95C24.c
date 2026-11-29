#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca9d98;
extern u8 data_00b85678;
extern u8 data_00b85680;

void sti_00a95c24(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9d98, 9999, 12, 31, 23, 59, 59);
}

void sti_00a95c64(void)
{
    nn_fnd_DateTime_ctor(&data_00b85678, 9999, 12, 31, 23, 59, 59);
}

void sti_00a95ca4(void)
{
    nn_fnd_DateTime_ctor(&data_00b85680, 9999, 12, 31, 23, 59, 59);
}
