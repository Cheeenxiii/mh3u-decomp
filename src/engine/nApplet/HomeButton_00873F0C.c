#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nApplet_HomeButton_clearFlag(s32 **);
extern s32 nApplet_HomeButton_DTI;
extern s32 nApplet_HomeButton_vftable;

typedef s32 VFnB(void **, s32 **);
void nApplet_HomeButton_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nApplet_HomeButton_vftable;
    nApplet_HomeButton_clearFlag(arg0);
    temp_r0 = MtDTI_allocator(&nApplet_HomeButton_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
