#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x645]; u8 f645; } Sub;
typedef struct { u8 pad[0x1d8]; Sub s; } O;
typedef struct { u8 pad[0x14]; P(O) f14; } A;
static __inline Sub *sub(A *self) { return self->f14 ? &self->f14->s : 0; }
extern s32 data_00d69498;
extern int func_00102d1c(char *d, const char *f, ...);
void func_00257470(void *self, char *buf) { func_00102d1c(buf, "camera\\dcm%03d"); }

void func_00257440(A *self, u8 v) {
    Sub *s = sub(self);
    if (s) s->f645 = v;
}

s32 func_00257458(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x14);
    if (temp_r0 == 0) {
        return (s32) &data_00d69498;
    }
    return temp_r0 + 0x60;
}

