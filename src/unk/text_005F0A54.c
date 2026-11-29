typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern u8 *data_00c43360;
extern s32 func_00999738(void *, void *);
extern void func_0099aa60(void *, s32, void *, s32);
extern void func_0099d4e4(void *, void *, s32);
void func_005f0a54(void *self, s32 a, s32 b)
{
    if (b) {
        func_0099aa60(data_00c43360, a, data_00c43360 + 0x1a0, func_00999738(data_00c43360, data_00c43360 + 0x18));
    } else {
        func_0099d4e4(data_00c43360, data_00c43360 + 0x18, a);
    }
}
