/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setData(u8 *arg0, u8 *arg1) {
    s32 *src;
    s32 *dst;

    src = (s32 *)arg1;
    dst = (s32 *)(arg0 + 0x18);
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
}
