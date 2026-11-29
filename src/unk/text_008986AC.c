#include "types.h"
typedef struct E { u16 id; s16 n; } E;
typedef struct F { u8 b; u8 pad[0xf]; } F;
typedef struct B { u8 pad[0x30bc]; E a[0x30]; E b[0x30]; F c[0x28]; } B;
#define TAIL if (e) { for (i = 0; i < 0x30; i++, e++) if (e->id != 0 && e->n > 0) return 1; } if (f) { for (i = 0; i < 0x28; i++, f++) if (f->b != 0) return 1; } return 0;
s32 getEquipItemSlot(void *self, B *b, s32 type) { E *e = 0; F *f = 0; s32 i; switch (type) { case 0: case 2: e = b->a; break; case 1: e = b->b; break; case 3: f = b->c; break; default: return 0; } TAIL }
