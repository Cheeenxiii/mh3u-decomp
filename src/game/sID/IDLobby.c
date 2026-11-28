#include "types.h"

s32 func_00528ca4(u8 *, s32 *);
s32 func_0053fe94(s32, s32);
s32 func_0053fed0(s32, s32);
extern s32 data_00b048d0;
extern s32 data_00b048e8;
extern s32 data_00ca8924;
extern void **data_00ca8980;
extern s32 rGUIFont_DTI;
extern s32 rGUIIconInfo_DTI;

void sID_IDLobby_initGui(u8 *arg0) {
    s32 temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x128)) = (*(s32 (**)(void **, s32 *, s32 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rGUIIconInfo_DTI, &data_00b048e8, 1);
    temp_r0 = (*(s32 (**)(void **, s32 *, s32 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rGUIFont_DTI, &data_00b048e8, 1);
    (*(s32 *)((u8 *)(arg0) + 0x12C)) = temp_r0;
    func_0053fe94(data_00ca8924, temp_r0);
    func_0053fed0(data_00ca8924, (*(s32 *)((u8 *)(arg0) + 0x128)));
    (*(s32 *)((u8 *)(arg0) + 0x118)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x75, 0);
    (*(s32 *)((u8 *)(arg0) + 0x54)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 1, 0);
    (*(s32 *)((u8 *)(arg0) + 0x58)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 3, 0);
    (*(s32 *)((u8 *)(arg0) + 0x5C)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 4, 0);
    (*(s32 *)((u8 *)(arg0) + 0x60)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 5, 0);
    (*(s32 *)((u8 *)(arg0) + 0x64)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 6, 0);
    (*(s32 *)((u8 *)(arg0) + 0x130)) = func_00528ca4(arg0, &data_00b048d0);
}
