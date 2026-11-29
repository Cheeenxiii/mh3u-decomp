/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097dff4(u8 *arg0);
void func_0097e030(s32 arg0);
void rebuildEntries(u8 *arg0);
void setTarget_001f5544(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x50);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030(temp_r0);
            LD(s32, arg0, 0x50) = 0;
        }
        LD(s32, arg0, 0x50) = arg1;
        if (arg1 != 0) {
            func_0097dff4((u8 *) arg1);
        }
    }
    LD(f32, arg0, 0x34) = 0.0f;
    LD(f32, arg0 + 0x34, 4) = -1.0f;
    rebuildEntries(arg0);
}
