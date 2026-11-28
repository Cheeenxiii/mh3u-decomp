#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nApplet_Sleep_cancel(s32 **);
extern s32 nApplet_Sleep_DTI;
extern s32 nApplet_Sleep_vftable;

void nApplet_Sleep_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nApplet_Sleep_vftable;
    nApplet_Sleep_cancel(arg0);
    temp_r0 = MtDTI_allocator(&nApplet_Sleep_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
