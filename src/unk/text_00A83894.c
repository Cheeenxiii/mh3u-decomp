#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca9d88;
extern u8 data_00ca9d90;

void sti_00a83894(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9d88, 9999, 12, 31, 23, 59, 59);
}

void sti_00a838d4(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9d90, 9999, 12, 31, 23, 59, 59);
}
