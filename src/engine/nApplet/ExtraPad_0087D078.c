#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nApplet_ExtraPad_init(s32 **);
extern s32 data_00b754e8;
extern s32 rGrass2_DTI;

typedef s32 VFnB(void **, s32 **);
void nApplet_ExtraPad_vf9(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b754e8;
    nApplet_ExtraPad_init(arg0);
    temp_r0 = MtDTI_allocator(&rGrass2_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
