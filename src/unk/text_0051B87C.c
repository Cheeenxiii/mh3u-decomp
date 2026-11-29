#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef unsigned int u32;
typedef struct { P(void) vt; P(void) f4; u8 pad[0x134]; u32 f13c; } Self;
extern void findGlyphIndex(void *p, int a);
void func_0051b87c(Self *self, int a) { if ((self->f13c & 0x20) && self->f4) findGlyphIndex(self->f4, a); }
void func_00950758(u8 *arg0, s32 arg1);


void func_0051b898(u8 *arg0) {
    u8 *temp_r0;

    if (!(LD(s32, arg0, 0x13C) & 0x20)) {
        temp_r0 = LDP(u8, arg0, 4);
        if (temp_r0 != NULL) {
            func_00950758(temp_r0, 0x10);
            LD(s32, arg0, 0x13C) = (s32) (LD(s32, arg0, 0x13C) | 0x2000);
        }
    }
    LD(s32, arg0, 0x13C) = (s32) (LD(s32, arg0, 0x13C) & ~0x1000);
}
