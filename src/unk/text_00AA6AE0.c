#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c45d28;
extern u8 data_00c45d30;

void sti_00aa6ae0(void)
{
    nn_fnd_DateTime_ctor(&data_00c45d28, 9999, 12, 31, 23, 59, 59);
}

void sti_00aa6b20(void)
{
    nn_fnd_DateTime_ctor(&data_00c45d30, 9999, 12, 31, 23, 59, 59);
}
