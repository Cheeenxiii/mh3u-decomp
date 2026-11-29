#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00bffc08;
extern u8 data_00bffdb0;
extern u8 data_00c068e8;
extern u8 data_00c072e8;

void sti_00a857e8(void)
{
    nn_fnd_DateTime_ctor(&data_00bffc08, 9999, 12, 31, 23, 59, 59);
}

void sti_00a85828(void)
{
    nn_fnd_DateTime_ctor(&data_00bffdb0, 9999, 12, 31, 23, 59, 59);
}

void sti_00a85868(void)
{
    nn_fnd_DateTime_ctor(&data_00c068e8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a858a8(void)
{
    nn_fnd_DateTime_ctor(&data_00c072e8, 9999, 12, 31, 23, 59, 59);
}
