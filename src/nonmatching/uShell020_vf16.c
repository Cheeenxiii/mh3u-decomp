/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uShell020.h"

extern void func_0086e750(int);

/* name: updateShell */
void uShell020_vf16(uShell020 *this)
{
    void **p;
    u32 val;
    u32 r1;

    p = *(void ***)((char *)this + 0x444);
    if (p != 0) {
        r1 = ((u32 *)p)[1] & 7;
        if (r1 == 2 || r1 == 1) {
            if (r1 == 2 || r1 == 1) {
                ((void (*)(void))(*(void ***)p)[0x10])();
                *(void **)((char *)this + 0x444) = 0;
            }
        } else {
            *(void **)((char *)this + 0x444) = 0;
        }
    }
    func_0086e750((int)this);
    val = *(u32 *)((char *)this + 4);
    if (((val & 0x2000) == 0) && ((val & 7) == 2 || (val & 7) == 1)) {
        *(u32 *)((char *)this + 4) = (val & ~7) | 3;
    }
}
