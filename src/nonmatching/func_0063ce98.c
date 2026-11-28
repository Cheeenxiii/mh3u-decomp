/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_09dcf50(u32, u32);
extern void func_09dce9c(void *);
extern void func_09dc8cc(void *, void *, void *, void *, f32);
extern void *g_00000000;
extern void func_05a16fc(void *, u32, void *);

/* initX */
void func_0063ce98(void *a0, void *a1, void *a2, void *a3, f32 a4)
{
    void *r4;

    r4 = func_09dcf50(0x4c0, 0x10);
    if (r4 != 0) {
        func_09dce9c(r4);
        func_09dc8cc(r4, a1, a2, a3, a4);
    }
    func_05a16fc(g_00000000, 0xb, r4);
}
