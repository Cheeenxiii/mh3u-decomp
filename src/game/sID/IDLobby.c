#include "types.h"
#include "ptr.h"

s32 func_00528ca4(u8 *, s32 *);
s32 func_0053fe94(s32, s32);
s32 func_0053fed0(s32, s32);
extern s32 data_00b048d0;
extern s32 data_00b048e8;
extern s32 data_00ca8924;
extern P(void *) data_00ca8980;
extern s32 rGUIFont_DTI;
extern s32 rGUIIconInfo_DTI;

typedef s32 VFnC(void **, s32 *, s32 *, s32);
typedef s32 VFnA(u8 *, s32, s32);
void sID_IDLobby_initGui(u8 *arg0) {
    s32 temp_r0;

    LD(s32, arg0, 0x128) = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rGUIIconInfo_DTI, &data_00b048e8, 1);
    temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rGUIFont_DTI, &data_00b048e8, 1);
    LD(s32, arg0, 0x12C) = temp_r0;
    func_0053fe94(data_00ca8924, temp_r0);
    func_0053fed0(data_00ca8924, LD(s32, arg0, 0x128));
    LD(s32, arg0, 0x118) = VCALL(arg0, 0xA, VFnA)(arg0, 0x75, 0);
    LD(s32, arg0, 0x54) = VCALL(arg0, 0xA, VFnA)(arg0, 1, 0);
    LD(s32, arg0, 0x58) = VCALL(arg0, 0xA, VFnA)(arg0, 3, 0);
    LD(s32, arg0, 0x5C) = VCALL(arg0, 0xA, VFnA)(arg0, 4, 0);
    LD(s32, arg0, 0x60) = VCALL(arg0, 0xA, VFnA)(arg0, 5, 0);
    LD(s32, arg0, 0x64) = VCALL(arg0, 0xA, VFnA)(arg0, 6, 0);
    LD(s32, arg0, 0x130) = func_00528ca4(arg0, &data_00b048d0);
}
