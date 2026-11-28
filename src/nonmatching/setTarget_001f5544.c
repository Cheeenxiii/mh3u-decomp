/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void rebuildEntries(void);
extern void func_00097e030(void);
extern void func_00097dff4(void);

void setTarget_001f5544(void *a0, void *a1)
{
    u8 *p = (u8 *)a0;
    void *old = *(void **)(p + 0x50);

    if (old != a1) {
        if (old != 0) {
            func_00097e030();
        }
        *(void **)(p + 0x50) = 0;
        if (a1 != 0) {
            func_00097dff4();
        }
        *(void **)(p + 0x50) = a1;
    }
    {
        f32 v0 = 0.0f;
        f32 v1 = 0.0f;
        *(f32 *)(p + 0x34) = v0;
        *(f32 *)(p + 0x38) = v1;
    }
    rebuildEntries();
}
