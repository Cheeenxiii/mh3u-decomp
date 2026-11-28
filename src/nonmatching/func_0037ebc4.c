/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_009a6318(void);
extern u32 lbl_0037ebf0;
extern f32 lbl_0037ebf4;

void func_0037ebc4(void)
{
    u8 *p;

    func_009a6318();
    p = (u8 *)&lbl_0037ebf0;
    *(u32 *)p = lbl_0037ebf0;
    *(f32 *)(p + 0x224) = lbl_0037ebf4;
    *(u32 *)(p + 0x208) = 0;
    *(u32 *)(p + 0x20c) = 0;
    *(u32 *)(p + 0x210) = 0;
    *(u32 *)(p + 0x214) = 0;
    *(u32 *)(p + 0x228) = 0;
    *(u32 *)(p + 0x22c) = 0;
    *(u32 *)(p + 0x230) = 0;
}
