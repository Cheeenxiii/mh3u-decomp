#include "types.h"
typedef struct E E; struct E { struct { void *p[16]; void (*kill)(E *); } *vt; u32 state:3; u32 rest:29; };
typedef struct S { u8 pad[0x14]; E *e[0x14]; } S;
static __inline s32 alive(E *e) { return e->state == 2 || e->state == 1; }
static __inline void kill(E *c) { c->vt->kill(c); }
void clearEffects_00988d94(S *self) { u32 i; for (i = 0; i < 0x14; i++) { if (self->e[i]) { if (!alive(self->e[i])) self->e[i] = 0; else { E *c = self->e[i]; if (alive(c)) { c->vt->kill(c); self->e[i] = 0; } } } self->e[i] = 0; } }
