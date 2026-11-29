#include "types.h"
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c42530;
void sti_00a8da14(void)
{
    nn_fnd_DateTime_ctor(&data_00c42530, 9999, 12, 31, 23, 59, 59);
}
