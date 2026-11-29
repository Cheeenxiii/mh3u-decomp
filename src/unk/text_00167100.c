#include "ptr.h"


typedef struct { char pad[0x1cc]; P(void) a[0x40]; P(void) b[0x40]; } T;
extern void func_0097e030(void *p);

void releaseEntries(T *self) {
    unsigned i;
    for (i = 0; i < 0x40; i++) {
        if (self->a[i]) { func_0097e030(self->a[i]); self->a[i] = 0; }
        if (self->b[i]) { func_0097e030(self->b[i]); self->b[i] = 0; }
    }
}

void func_0016714c(T *self) {
    unsigned i;
    for (i = 0; i < 0x40; i++) {
        if (self->a[i]) { func_0097e030(self->a[i]); self->a[i] = 0; }
        if (self->b[i]) { func_0097e030(self->b[i]); self->b[i] = 0; }
    }
}
