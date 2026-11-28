#include "types.h"
typedef union FU { f32 f; u32 u; } FU;
extern __weak void setupActionState(void *a, void *b, void *c, void *d, FU e, FU f);
void func_009d0694(void *a, void *b, void *c, void *d, FU e, FU f) {
    setupActionState(a, b, c, d, e, f);
}
