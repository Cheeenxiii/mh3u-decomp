#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ba2bd0;
extern u8 data_00ba2bd8;
extern u8 data_00beb6c8;

void sti_00aa77ac(void)
{
    nn_fnd_DateTime_ctor(&data_00ba2bd0, 9999, 12, 31, 23, 59, 59);
}

void sti_00aa77ec(void)
{
    nn_fnd_DateTime_ctor(&data_00ba2bd8, 9999, 12, 31, 23, 59, 59);
}

void sti_00aa782c(void)
{
    nn_fnd_DateTime_ctor(&data_00beb6c8, 9999, 12, 31, 23, 59, 59);
}
