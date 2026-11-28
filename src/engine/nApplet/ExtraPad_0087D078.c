#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nApplet_ExtraPad_init(s32 **);
extern s32 data_00b754e8;
extern s32 rGrass2_DTI;

void nApplet_ExtraPad_vf9(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b754e8;
    nApplet_ExtraPad_init(arg0);
    temp_r0 = MtDTI_allocator(&rGrass2_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
