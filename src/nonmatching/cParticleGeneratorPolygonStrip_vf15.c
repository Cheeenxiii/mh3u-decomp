/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void* allocMemory(u32 size);
extern int cParticleGeneratorPolygonStrip_sub_405c24(void* self, int arg);

int cParticleGeneratorPolygonStrip_vf15(void* self)
{
    u32 val;
    u32 r2;
    u32 ip;
    u32 r1;
    u32 r0;
    void* p;

    val = *(u32*)((char*)self + 0x30);
    val = *(u32*)((char*)val + 0x170);

    r2 = val & 0xff;
    ip = val >> 24;
    r2 = r2 + r2 * 4;
    ip = ip << 4;
    ip = ip + 0x10;
    r2 = ip + (r2 << 2);

    r1 = 0xf;
    r1 = r1 + (r2 << 1);
    r1 = r1 & ~0xf;

    if (val & 0xf000) {
        r0 = 0x780 & (val >> 5);
        r0 = r0 + 0x200;
        r0 = r0 + 0xf;
        r0 = r0 & ~0xf;
        r1 = r1 + r0;
    }

    p = allocMemory(r1);
    if (p == 0) {
        return 0;
    }
    r0 = cParticleGeneratorPolygonStrip_sub_405c24(self, 0);
    if (r0 != 0) {
        return 1;
    }
    return 0;
}
