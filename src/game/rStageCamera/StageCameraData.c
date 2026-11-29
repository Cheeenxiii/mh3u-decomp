#include "types.h"
extern void *initData(void *, void *, const char *, void *, s32, s32);
extern void *func_0013c9d8(void *, void *, const char *, void *, s32, s32);
extern void insertNode_00319e20(void *, void *);
void rStageCamera_StageCameraData_createProperty(u8 *self, void *list)
{
    s32 prop[14];
    insertNode_00319e20(list, initData(prop, self, "area_no", self + 4, 0, 0));
    insertNode_00319e20(list, initData(prop, self, "data_num", self + 8, 0, 0));
    insertNode_00319e20(list, func_0013c9d8(prop, self, "AreaData", self + 0xc, 0, 0));
}
