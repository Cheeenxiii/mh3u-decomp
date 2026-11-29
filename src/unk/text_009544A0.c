typedef unsigned int u32;
extern u32 data_00cb986c[];
u32 func_009544a0(void *self, u32 i)
{
    if (i < 10) return data_00cb986c[i];
    return data_00cb986c[0];
}
