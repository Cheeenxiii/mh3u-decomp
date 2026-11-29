#include "ptr.h"
typedef int s32; typedef float f32;
typedef struct { P(void) vt; s32 f4; } S;
typedef struct { s32 pad[3]; s32 fc; } N;
extern P(void) cStateMachineBase_StateBase_DTI;
extern void *findCrc32Entry(void *t, s32 *key);
extern N *findNodeById_0093983c(void *e, void *dti);
extern void removeObject_003e8d84(S *self, N *n, f32 x);
void func_003e90dc(S *self, s32 key, f32 x) {
    N *n;
    {
        s32 k = key;
        N *q = findNodeById_0093983c(findCrc32Entry(&self->f4, &k), &cStateMachineBase_StateBase_DTI);
        if (q == 0) return;
        q->fc = k;
        n = q;
    }
    removeObject_003e8d84(self, n, x);
}
