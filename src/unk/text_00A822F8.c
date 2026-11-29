#include "types.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00bffc10;
extern u8 data_00bfff80;
extern u8 data_00c00098;
extern u8 data_00c06b18;
extern u8 data_00c06b28;
extern u8 data_00c06b30;
extern u8 data_00c06b40;
extern u8 data_00c06c98;
extern u8 data_00c06cc8;

void sti_00a822f8(void)
{
    nn_fnd_DateTime_ctor(&data_00bffc10, 9999, 12, 31, 23, 59, 59);
}

void sti_00a82338(void)
{
    nn_fnd_DateTime_ctor(&data_00bfff80, 9999, 12, 31, 23, 59, 59);
}

void sti_00a82378(void)
{
    nn_fnd_DateTime_ctor(&data_00c00098, 9999, 12, 31, 23, 59, 59);
}

void sti_00a823b8(void)
{
    nn_fnd_DateTime_ctor(&data_00c06b18, 9999, 12, 31, 23, 59, 59);
}

void sti_00a823f8(void)
{
    nn_fnd_DateTime_ctor(&data_00c06b28, 9999, 12, 31, 23, 59, 59);
}

void sti_00a82438(void)
{
    nn_fnd_DateTime_ctor(&data_00c06b30, 9999, 12, 31, 23, 59, 59);
}

void sti_00a82478(void)
{
    nn_fnd_DateTime_ctor(&data_00c06b40, 9999, 12, 31, 23, 59, 59);
}

void sti_00a824b8(void)
{
    nn_fnd_DateTime_ctor(&data_00c06c98, 9999, 12, 31, 23, 59, 59);
}

void sti_00a824f8(void)
{
    nn_fnd_DateTime_ctor(&data_00c06cc8, 9999, 12, 31, 23, 59, 59);
}
