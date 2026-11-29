/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern f32 func_0082fe88(u8 *self, int a);
extern void func_008412cc(u8 *self);
extern void func_00827d54(u8 *self, int a, int b, int c);
void func_00828e24(u8 *self) {
    u8 *p;
    u8 **pp;
    int a, b;
    func_0082fe88(self, 2);
    pp = (u8 **)(self + 0x1800 + 0x248);
    p = *pp;
    if ((p[0x941] == 2 || p[0x941] == 3) && (*(u32 *)(p + 0x8c) & 0x40)) {
        a = 0; b = 5;
        if (p[0xdf] != 0xb) {
            func_008412cc(self);
            func_00827d54(self, a, b, 2);
        }
    } else {
        b = 0; a = 4;
        if (p[0xdf] != 0xb) {
            func_008412cc(self);
            func_00827d54(self, b, a, 2);
        }
    }
    *(u8 *)(*pp + 0xf2) = 1;
}
