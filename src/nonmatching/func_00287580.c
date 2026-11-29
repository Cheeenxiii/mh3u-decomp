/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0022d080(u8 *arg0);
s64 release_0022d104(u8 *arg0);
typedef s32 VFn1A(void **, s32);
void func_00287580(u8 *arg0, u8 *arg1) {
    void **temp_r4;

    if (LD(s8, arg1, 0x91) != 0) {
        func_0022d080(arg0);
        temp_r4 = LDP(void *, arg0, 0x78);
        if (temp_r4 != NULL) {
            VCALL(temp_r4, 0x1A, VFn1A)(temp_r4, LD(s32, arg1, 0x28));
        }
        release_0022d104(arg0);
    }
}
