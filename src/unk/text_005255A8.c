#include "types.h"
#include "ptr.h"
#define LOOP     for (i = 0; i < 0xd; i++) { void *o = get(self, i); if (o && func_00528e24(o)) return 0; }

typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_00534558(void *p);
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x24]; P(void) a[13]; u8 p2[0x390]; s32 f3e8; } Self;
typedef struct { u8 pad[0x64]; s32 f64; } G1;
typedef struct { u8 pad[0x35]; u8 f35; } G2;
extern P(G1) data_00ca87d8; extern G2 *data_00c179d0;
extern s32 func_00528e24(void *);
extern s32 func_002e9dc0(G2 *);
extern void func_00530678(void *);
static __inline void *get(Self *self, u32 i) { if (i >= 0xd) return 0; return self->a[i]; }
static __inline void setA(G1 *g, s32 v) { g->f64 = v; }
static __inline void setB(G2 *g, u8 v) { g->f35 = v; }

void func_005255a8(Obj *self)
{
    if (self->f3f4)
        func_00534558(self->f3f4);
}

s32 func_005255bc(Self *self) {
    u32 i;
    setA(data_00ca87d8, self->f3e8);
    LOOP
    if (func_002e9dc0(data_00c179d0)) setB(data_00c179d0, 1);
    if (self->a[2]) func_00530678(self->a[2]);
    return 1;
}
