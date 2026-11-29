#include "types.h"

extern u8 *data_00c40728;
typedef unsigned int u32;
typedef struct { char pad[0x3d8]; u32 n; char pad2[8]; void **arr; } S;
extern void func_0051b5f4(void *o, void *a, void *b, void *e);
static __inline void *at(S *self, u32 i) { if (i < self->n) return self->arr[i]; return 0; }
extern void func_0051b73c(void *o, void *a, void *b, void *e);

void func_00526e48(void *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s8 var_r1;

    temp_r0 = data_00c40728 + 0x14;
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x2C4)) = arg1;
        if (arg2 == 0) {
            var_r1 = 0x33;
        } else {
            var_r1 = 0x32;
        }
        (*(s8 *)((u8 *)(temp_r0) + 0x1E)) = var_r1;
    }
}

void func_00526e74(S *self, void *a, void *b, u32 i, void *e)
{
    void *o = at(self, i);
    if (o) func_0051b5f4(o, a, b, e);
}

void func_00526eac(S *self, void *a, void *b, u32 i, void *e)
{
    void *o = at(self, i);
    if (o) func_0051b73c(o, a, b, e);
}
