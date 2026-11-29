#include "ptr.h"
typedef unsigned int u32;
typedef struct Self Self;
typedef void FnF128(Self *);
typedef struct { P(void) pad[0x4a]; FPTR(FnF128) f128; } Vt;
struct Self { P(Vt) vt; char pad[0x27c]; u32 n; };
void func_00387dfc(Self *self) {
    if (self->n < 10) CALL_FPTR(self->vt->f128)(self);
}
