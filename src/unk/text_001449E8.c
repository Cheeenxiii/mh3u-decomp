#include "ptr.h"
typedef struct { char pad[0x60]; float a, b, c; } P;
typedef struct { char pad[0x40]; unsigned char on; char pad2[0x27]; P(P) p; } S;
static __inline float fmx(float a, float b) { return a > b ? a : b; }
float calcClampedValue(S *self) {
    P *p = self->p;
    float a, b, c;
    if (p == 0 || self->on == 0) return 1.0f;
    a = p->a; b = p->b; c = p->c;
    return fmx(fmx(a, b), c);
}
