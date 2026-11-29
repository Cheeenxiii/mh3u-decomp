#include "types.h"
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c9f260;
void sti_00aa6be4(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f260, 9999, 12, 31, 23, 59, 59);
}
