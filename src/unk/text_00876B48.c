typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern u8 data_00b01978[];
extern void loadTexture_0093a484(void *, void *, s32, s32, s32);
void *func_00876b48(void *self, s32 a, s32 b)
{
    loadTexture_0093a484(self, data_00b01978, a, a, b);
    return self;
}
