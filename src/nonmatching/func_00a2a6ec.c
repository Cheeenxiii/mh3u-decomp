/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest(s32);

s32 func_00a2a6ec(u8 *arg0) {
    s32 v;
    v = *(s32 *)(arg0 + 4);
    if (v == 0) {
        sendServiceRequest(0xE0A046DA);
        v = *(s32 *)(arg0 + 4);
    }
    return v;
}
