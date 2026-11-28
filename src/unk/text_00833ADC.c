#include "types.h"

typedef struct { u8 pad[0x974]; f32 f974; } P;
typedef struct { u8 pad[0x1a48]; P *p; } S;
static __inline void set(P **pp, f32 v) { (*pp)->f974 = v; }
void func_00833b0c(S *self) { set(&self->p, 1.0f); }

void func_00833adc(s32 arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x958)) = 0;
}

void func_00833af4(s32 arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x958)) = 1;
}

