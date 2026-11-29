#include "types.h"
#include "ptr.h"

typedef f32 FnUnk20(void *);
typedef struct {
    u8 pad0[0x20];
    FPTR(FnUnk20) unk20;
} Vtable;

typedef struct {
    P(Vtable) vt;
} Obj;

void MtGeomOBB_vf6(u8 *r0, Obj *r1)
{
    u32 i;
    u32 j;
    u8 *p;

    for (i = 0; i < 4; i++) {
        p = r0 + (i << 4);
        for (j = 0; j < 4; j++) {
            *(f32 *)(p + (j << 2) + 0x10) = CALL_FPTR(r1->vt->unk20)(r1);
        }
        *(f32 *)(r0 + (i << 2) + 0x50) = CALL_FPTR(r1->vt->unk20)(r1);
    }
}
