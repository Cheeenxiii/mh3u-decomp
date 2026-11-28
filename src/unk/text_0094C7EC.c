#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nNetwork_QueueBase_DTI;
s32 resetState_0094cf84(u8 *);
typedef struct O O;
struct OVt { u8 pad[0x20]; void (*f20)(O *, s32); };
struct O { struct OVt *vt; s32 f4; s32 f8; };
typedef struct S { void *vt; O *a[8]; } S;

void func_0094c7ec(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nNetwork_QueueBase_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_0094c814(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r4;

    var_r4 = 0;
    do {
        temp_r0 = (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 4));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 8)) == 0)) {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(u8 **)((u8 *)(temp_r0) + 0))) + 0x1C))(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
    temp_r4 = arg0 + (arg1 * 0x478);
    resetState_0094cf84(temp_r4 + 0x40);
    (*(s32 *)((u8 *)(temp_r4) + 0x49C)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x2C));
}

void updateAll_0094c87c(S *self, s32 b)
{
    u32 i;
    for (i = 0; i < 8; i++) {
        O *o = self->a[i];
        if (o && o->f8 == 0) o->vt->f20(o, b);
    }
}
