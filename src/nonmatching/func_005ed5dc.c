/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *g_005ed638;
extern void *g_005ed61c;
extern void *g_005ed60c;

extern s32 func_02e9dc0(void *);
extern s32 func_02e6b78(void *);
extern void *func_0252c20(void *, s32);
extern void func_0252a14(void *, s32);
extern void func_0250a50(void *, void *, s64);

void func_005ed5dc(void *arg0)
{
    void **p = (void **)((u8 *)arg0 + 0x46e8);

    if (*p == 0) {
        void **g1 = &g_005ed638;
        if (func_02e9dc0(*g1) != 0) {
            if (func_02e6b78(*g1) == 0) {
                void *r0 = func_0252c20((void *)&g_005ed60c, 0x10);
                if (r0 != 0) {
                    func_0252a14(r0, 0xf);
                }
                *p = r0;
                {
                    s64 v = *(s64 *)g_005ed61c;
                    func_0250a50(arg0, (void *)(u32)(v >> 32), v);
                    return;
                }
            }
        }
    }
}
