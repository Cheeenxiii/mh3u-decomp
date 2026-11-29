#include "types.h"
#include "ptr.h"
#include "game/cGUIMessageAnalyzer.h"

void **MtDTI_allocator(s32 *);
s32 collectItemIds(s32, u8 *);
extern s32 cGUIMessageAnalyzer_DTI;
extern s32 cGUIMessageAnalyzer_vftable;
extern s32 data_00ca8924;
/* name: destroy */

typedef s32 VFnB(void **, cGUIMessageAnalyzer *);
void cGUIMessageAnalyzer_dtor(cGUIMessageAnalyzer *this) {
    void **temp_r0;

    *(s32 **)this = &cGUIMessageAnalyzer_vftable;
    collectItemIds(data_00ca8924, (u8 *)this + 0x50);
    collectItemIds(data_00ca8924, (u8 *)this + 0x54);
    collectItemIds(data_00ca8924, (u8 *)this + 0x58);
    collectItemIds(data_00ca8924, (u8 *)this + 0x5C);
    collectItemIds(data_00ca8924, (u8 *)this + 0x3C);
    temp_r0 = MtDTI_allocator(&cGUIMessageAnalyzer_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, this);
}

s32 **cGUIMessageAnalyzer_dtor_00424888(s32 **arg0) {
    s32 *p;
    p = (s32 *)&cGUIMessageAnalyzer_vftable;
    *arg0 = p;
    collectItemIds(data_00ca8924, (u8 *)arg0 + 0x50);
    collectItemIds(data_00ca8924, (u8 *)arg0 + 0x54);
    collectItemIds(data_00ca8924, (u8 *)arg0 + 0x58);
    collectItemIds(data_00ca8924, (u8 *)arg0 + 0x5c);
    collectItemIds(data_00ca8924, (u8 *)arg0 + 0x3c);
    return arg0;
}
