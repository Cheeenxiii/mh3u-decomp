typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern float data_00ca456c[];
float nextRandomFloat(u32 *self)
{
    ++*self;
    return data_00ca456c[*self & 0xfff];
}
