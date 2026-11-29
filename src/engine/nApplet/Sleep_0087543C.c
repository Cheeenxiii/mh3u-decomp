#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nApplet_Sleep_cancel(s32 **);
extern s32 nApplet_Sleep_DTI;
extern s32 nApplet_Sleep_vftable;

typedef s32 VFnB(void **, s32 **);
void nApplet_Sleep_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nApplet_Sleep_vftable;
    nApplet_Sleep_cancel(arg0);
    temp_r0 = MtDTI_allocator(&nApplet_Sleep_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
