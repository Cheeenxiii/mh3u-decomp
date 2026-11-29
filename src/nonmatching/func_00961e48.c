/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct N { u8 p[0x70]; f32 vol; } N;
extern N *findBestMatch(void *a, void *b, void *c, void *d);
extern f32 calcLog10_00a45f30(f32 x);
static __inline f32 toDb(f32 v) { if (v == 0.0f) return -96.0f; return calcLog10_00a45f30(v) * 20.0f; }
f32 func_00961e48(void *a, void *b, void *c, void *d, s32 db) {
    N *n = findBestMatch(a, b, c, d);
    f32 r; if (n) { r = db ? toDb(n->vol) : n->vol; } else { r = db ? -96.0f : 0.0f; } return r;
}
