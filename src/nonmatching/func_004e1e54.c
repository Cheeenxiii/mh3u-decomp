/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest(s32);
s32 createThread_004e265c(s32 *, s32, s32, s32);

void func_004e1e54(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;

    if ((*(s32 *)((u8 *)(arg0) + 4)) == 0) {
        sendServiceRequest(0xE0A046DA);
    }
    sp0 = (*(s32 *)((u8 *)(arg0) + 4));
    createThread_004e265c(&sp0, arg1, arg2, arg3);
}
