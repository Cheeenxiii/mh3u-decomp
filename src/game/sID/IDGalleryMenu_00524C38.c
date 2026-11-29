#include "types.h"
#include "ptr.h"

typedef unsigned char u8;
typedef unsigned long long u64;
typedef struct S S;
typedef char *FnVf10(S *, int, int);
struct Vt { P(void) f[10]; FPTR(FnVf10) vf10; };
struct S { P(struct Vt) vt; int f4; char pad[0x4c]; P(char) f54; };
extern void func_00528870(S *self);
extern void *func_003fae3c(int size, int align);
extern void *func_003fadf8(void *m);
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, u64 v);
typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_00524cbc(O *self, int a, int b) { return self->vt[0x28 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;
void func_003230a4(Obj *self, s32 on);
void func_003230bc(Obj *self, s32 on);

void sID_IDGalleryMenu_vf8(S *self, int a, u64 v, int e)
{
    void *m;
    void *p;
    self->f4 = e;
    func_00528870(self);
    self->f54 = CALL_FPTR(self->vt->vf10)(self, 1, 0);
    if (self->f54) self->f54[0x1e5] = 0;
    m = func_003fae3c(0x30, 0x10);
    p = m ? func_003fadf8(m) : 0;
    sUnit_addBottom(data_00ca898c, 0x11, p, v);
}

