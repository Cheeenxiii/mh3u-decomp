/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void* func_0057ab4c(void*);
extern u32 func_0057abe8(u8);
extern void func_0051d6e8(void*, u8, u32, u8);
extern void func_003257a0(void*, void*);

/* updateDrawID */
void func_0051d940(void* this, void* a1, void* a2)
{
    void* r4;
    u8 f2, f4;
    u32 r2;
    float buf[4] = { 0.0f, 0.0f, 0.0f, 0.0f };

    r4 = func_0057ab4c(a2);
    if (this != 0 && r4 != 0) {
        r2 = func_0057abe8(((u8*)r4)[5]);
        f2 = ((u8*)r4)[2];
        f4 = ((u8*)r4)[4];
        func_0051d6e8(this, f4, r2, f2);
        if (a1 != 0) {
            if (((u8*)r4)[2] & 4) {
                func_003257a0(a1, buf);
            }
        }
    }
}
