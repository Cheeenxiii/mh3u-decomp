/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V3 { s32 x, y, z; f32 w; } V3;
typedef struct T3 { s32 x, y, z; } T3;
typedef struct O { u8 pad[0x40]; V3 f40; u8 pad2[0xc78 - 0x50]; V3 fc78; T3 fc88; } O;
typedef struct H { u8 pad[8]; P(O) o; } H;
typedef struct D { u8 pad[0xd8]; V3 fd8; u8 pad2[0x114 - 0xe8]; T3 f114; u8 pad3[8]; V3 f128; u8 pad4[0x2ec - 0x138]; P(H) f2ec; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
static __inline void set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline void set3b(T3 *o, const T3 *s) { s32 x = s->x, y = s->y, z = s->z; o->z = z; o->x = x; o->y = y; }
static V3 *setS(V3 *o, s32 x, s32 y, s32 z) { o->x = x; o->y = y; o->z = z; o->w = 0.0f; return o; }
static void updB(O *o, S *self) { D **pd = &self->d; set3b(&o->fc88, &self->d->f114); set(&o->f40, &(*pd)->fd8); setS(&o->fc78, (*pd)->f128.x, (*pd)->f128.y, (*pd)->f128.z); }
void func_008a65d0(S *self) { updB(self->d->f2ec->o, self); }
