#include "ptr.h"
typedef int s32;
typedef struct { P(void) vt; s32 f4; } S;
typedef struct { s32 a, b; } K;
extern void addHashEntry(void *t, K *key);
void func_003e9520(S *self, K key) { addHashEntry(&self->f4, &key); }
