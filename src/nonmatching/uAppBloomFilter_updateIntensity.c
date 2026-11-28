/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uAppBloomFilter_updateIntensity(void *arg0)
{
    f32 s0;
    u32 r1;

    s0 = *(f32 *)((u8 *)arg0 + 0x68);
    *(f32 *)((u8 *)arg0 + 0x68) = s0;
    s0 = s0 * 255.0f;
    r1 = (u32)s0;
    if (r1 > 0xff) {
        r1 = 0xff;
    }
    *(u8 *)((u8 *)arg0 + 0x8c) = r1;
    *(u8 *)((u8 *)arg0 + 0x8d) = r1;
    *(u8 *)((u8 *)arg0 + 0x8e) = r1;
    *(u8 *)((u8 *)arg0 + 0xa0) = r1;
    *(u8 *)((u8 *)arg0 + 0xa1) = r1;
    *(u8 *)((u8 *)arg0 + 0xa2) = r1;
    *(u8 *)((u8 *)arg0 + 0xb4) = r1;
    *(u8 *)((u8 *)arg0 + 0xb5) = r1;
    *(u8 *)((u8 *)arg0 + 0xb6) = r1;
}
