/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_58FE00;
extern u32 lbl_26F710;
extern void func_58FE00(void);
extern void func_26D6F0(void);
extern void func_332208(void);

void uGameCamera_vf9(void)
{
    u8 *p;
    u32 *q;

    func_58FE00();
    if (lbl_58FE00 == 0) {
        q = (u32 *)lbl_26F710;
        p = (u8 *)lbl_58FE00;
        if (*(u8 *)((u8 *)q + 0x56) == 0) {
            *(f32 *)((u8 *)p + 0x8ec) = *(f32 *)((u8 *)p + 0x14) * 0.5f;
        } else {
            *(f32 *)((u8 *)p + 0x8ec) = 1.0f;
        }
    }
    func_26D6F0();
    func_332208();
}
