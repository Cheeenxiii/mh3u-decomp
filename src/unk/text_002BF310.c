#include "types.h"
#include "ptr.h"

typedef unsigned char u8;
typedef struct { u8 pad[0x170c0]; P(void) o; } Self;
extern void setWhiteColor(void *);
extern s32 func_0051ca28(s32);

void func_002bf310(Self *self) {
    if (self->o) setWhiteColor(self->o);
}

s32 func_002bf324(u8 *self)
{
    void *p = *(void **)(self + 0x170c0);
    s32 r = 0;
    if (p) r = func_0051ca28(r);
    return r;
}
