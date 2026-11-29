#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8;
typedef struct { s32 id; P(void) o; u8 b8; } T;
typedef struct { char pad[0x15f4]; T t[0x10]; } S;
extern P(void) data_00ca8920;
extern void func_00167618(void *, s32);
void uAinpc_clearTarget(S *self, void *o)
{
    s32 i;
    for (i = 0; i < 0x10; i++) {
        T *t = &self->t[i];
        if (t->id != -1 && t->o == o) {
            func_00167618(data_00ca8920, t->id);
            t->id = -1;
            t->b8 = 0;
            t->o = 0;
        }
    }
}
