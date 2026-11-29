#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c45dc0;
extern u8 data_00c461a0;

void sti_00a8dad8(void)
{
    nn_fnd_DateTime_ctor(&data_00c45dc0, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8db18(void)
{
    nn_fnd_DateTime_ctor(&data_00c461a0, 9999, 12, 31, 23, 59, 59);
}
