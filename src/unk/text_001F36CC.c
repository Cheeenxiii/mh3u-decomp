#include "types.h"
#include "ptr.h"

typedef struct Mgr Mgr;
typedef void FnF8c(Mgr *self, s32 id, void *arg);
typedef struct MgrVtbl { P(void) slot[35]; FPTR(FnF8c) f8c; } MgrVtbl;
struct Mgr { P(MgrVtbl) vt; };
extern P(Mgr) data_00c406a0;
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { s32 a, b; } P2;
typedef struct { P(void) vt; u8 pad[0x1e4]; f32 f1e8; u8 p[4]; P2 f1f0; } Self;
extern u8 data_00b4f038[];
extern P2 data_00b09a48;
extern Self *init_00537520(Self *);

void func_001f36cc(void)
{
}

void func_001f36d0(void *arg)
{
    CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 0x9b, arg);
}

Self *func_001f36f0(Self *self) {
    self = init_00537520(self);
    self->vt = data_00b4f038;
    self->f1f0 = data_00b09a48;
    self->f1e8 = 1.0f;
    return self;
}
