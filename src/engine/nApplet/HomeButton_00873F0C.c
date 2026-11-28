#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nApplet_HomeButton_clearFlag(s32 **);
extern s32 nApplet_HomeButton_DTI;
extern s32 nApplet_HomeButton_vftable;

void nApplet_HomeButton_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nApplet_HomeButton_vftable;
    nApplet_HomeButton_clearFlag(arg0);
    temp_r0 = MtDTI_allocator(&nApplet_HomeButton_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
