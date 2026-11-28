#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
extern s32 cGeomConvexHull_DTI;
extern s32 data_00b5741c;

void cGeomConvexHull_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)&data_00b5741c;
    (*(s32 *)((u8 *)(arg0) + 0xA0)) = (*(s32 *)((u8 *)(arg0) + 0xA0));
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)temp_r1;
    if ((*(s32 *)((u8 *)(arg0) + 0xA0)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0xA0));
        (*(s32 *)((u8 *)(arg0) + 0xA0)) = 0;
    }
    temp_r0 = MtDTI_allocator(&cGeomConvexHull_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
