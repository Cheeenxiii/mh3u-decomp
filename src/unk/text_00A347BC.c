typedef unsigned int u32;
typedef unsigned char u8;
extern u8 data_00c42588[];
u32 func_00a347bc(void *self, u32 i)
{
    if (i >= 0x1c) return 0xff;
    if (data_00c42588[i] != 0xff) return data_00c42588[i];
    return i;
}
