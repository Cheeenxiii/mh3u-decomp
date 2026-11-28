#include "types.h"

s32 func_0053ffd8(s32, u8 *);
extern s32 cGUIMessageAnalyzer_vftable;
extern s32 data_00ca8924;

s32 **cGUIMessageAnalyzer_dtor_00424888(s32 **arg0) {
    s32 *p;
    p = (s32 *)&cGUIMessageAnalyzer_vftable;
    *arg0 = p;
    func_0053ffd8(data_00ca8924, (u8 *)arg0 + 0x50);
    func_0053ffd8(data_00ca8924, (u8 *)arg0 + 0x54);
    func_0053ffd8(data_00ca8924, (u8 *)arg0 + 0x58);
    func_0053ffd8(data_00ca8924, (u8 *)arg0 + 0x5c);
    func_0053ffd8(data_00ca8924, (u8 *)arg0 + 0x3c);
    return arg0;
}
