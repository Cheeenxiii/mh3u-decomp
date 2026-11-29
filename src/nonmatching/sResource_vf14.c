/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 lock_00872e5c();
s32 release_00872edc(s32);
s32 sResource_removeHandle(s32, u8 *, s32);
u8 *sResource_findResource(s32, s32, s32, s32, s32);

u8 *sResource_vf14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    s32 temp;

    temp = lock_00872e5c();
    temp_r0 = sResource_findResource(arg0, temp, arg2, arg3, 0);
    if (temp_r0 != NULL) {
        if (LD(s32, temp_r0, 0x50) & 0x50) {
            sResource_removeHandle(arg0, temp_r0, 0);
            release_00872edc(arg0);
            return NULL;
        }
        LD(s32, temp_r0, 0x48) = (s32) (LD(s32, temp_r0, 0x48) + 1);
        release_00872edc(arg0);
        return temp_r0;
    }
    release_00872edc(arg0);
    return NULL;
}
