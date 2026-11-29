#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
extern s32 cGeomConvexHull_DTI;
extern s32 data_00b5741c;

typedef s32 VFnB(void **, u8 *);
void cGeomConvexHull_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)&data_00b5741c;
    LD(s32, arg0, 0xA0) = LD(s32, arg0, 0xA0);
    LDP(s32, arg0, 0) = (s32 *)temp_r1;
    if (LD(s32, arg0, 0xA0) != 0) {
        func_0097e030(LD(s32, arg0, 0xA0));
        LD(s32, arg0, 0xA0) = 0;
    }
    temp_r0 = MtDTI_allocator(&cGeomConvexHull_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
