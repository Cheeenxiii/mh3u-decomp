/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097dff4(u8 *arg0);
void func_0097e030(s32 arg0);
void setTarget_003afec8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0xA0);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, arg0, 0xA0) = 0;
    }
    LD(s32, arg0, 0xA0) = arg1;
    if (arg1 != 0) {
        func_0097dff4((u8 *) arg1);
    }
}
