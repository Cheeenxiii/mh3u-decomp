#include "types.h"

s32 collectItemIds(s32, u8 *);
extern s32 cGUIMessageAnalyzer_vftable;
extern s32 data_00ca8924;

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
