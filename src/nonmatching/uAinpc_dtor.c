/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u8 pad[0x15ec - 4]; P(void) f15ec; P(void) f15f0; } Obj;
typedef struct MtDTI MtDTI;
typedef void *FnF2c(MtDTI *self, void *p);
typedef struct MtVt { P(void) s[11]; FPTR(FnF2c) f2c; } MtVt;
struct MtDTI { P(MtVt) vt; };
extern u8 data_00b640d4[];
extern P(void) data_00beb6d0;
extern u8 uAinpc_DTI[];
extern void func_0088d8f0(void *g, Obj *self);
extern void func_0097e030(void *p);
extern void *uCharacter_dtor_0019b6fc(Obj *self);
extern MtDTI *MtDTI_allocator(void *dti);
void *uAinpc_dtor(Obj *self)
{
    self->vt = data_00b640d4;
    func_0088d8f0(data_00beb6d0, self);
    if (self->f15f0) {
        func_0097e030(self->f15f0);
        self->f15f0 = 0;
    }
    if (self->f15ec) {
        func_0097e030(self->f15ec);
        self->f15ec = 0;
    }
    {
        void *p = uCharacter_dtor_0019b6fc(self);
        MtDTI *m = MtDTI_allocator(uAinpc_DTI);
        return CALL_FPTR(m->vt->f2c)(m, p);
    }
}
