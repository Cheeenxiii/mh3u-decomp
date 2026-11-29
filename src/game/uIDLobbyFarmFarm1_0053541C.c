typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
void func_0053541c(void *self, s32 *a, s32 *b, u8 v)
{
    *a = (v % 10) * 0x16;
    *b = (v / 10) * 0x16;
}
