/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct E { u8 pad[0x48]; s32 f48; u8 pad2[2]; s8 f4e; u8 f4f; u8 f50; u8 pad3[0x9d0 - 0x51]; } E;
typedef struct S { E e[8]; } S;
typedef struct Q { u8 pad[0x7a18]; s32 cur; } Q;
extern P(void) data_00ca8950;
extern Q *func_00a3ea7c(void *);
extern u32 findActiveSlot(S *, s32);
extern void func_002522d4(S *, s32, void *, s32);
#define LOOP(NEW, OLD, MSG, C1, C2) if (NEW != OLD) { for (i = 0; i < 8; i++) { if (func_00a3ea7c(data_00ca8950)->cur != i && C1 && C2) func_002522d4(self, MSG, &i, 4); } }
#define LOOPS LOOP(a, oa, 0xd, !((1 << i) & a), ((1 << i) & oa)) LOOP(b, ob, 0xf, !((1 << i) & b), ((1 << i) & ob)) LOOP(b, ob, 0x10, ((1 << i) & b), !((1 << i) & ob)) LOOP(a, oa, 0xe, ((1 << i) & a), !((1 << i) & oa))
#define FIN for (j = 0; j < 8; j++) { if (e->f48 == self->e[j].f48) { self->e[j].f4f = oa; self->e[j].f50 = ob; } }
void checkButtonCombination(S *self, u32 slot, u32 a, u32 b) { s32 i; u8 oa; u8 ob; s32 j; if (self->e[func_00a3ea7c(data_00ca8950)->cur].f4e >= 4 && self->e[slot].f4e == 6) { oa = self->e[slot].f4f; ob = self->e[slot].f50; if (findActiveSlot(self, func_00a3ea7c(data_00ca8950)->cur) == slot) { LOOPS } { E *e = &self->e[slot]; FIN } } }
