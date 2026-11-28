#include "types.h"

s32 func_003a1434(u8 *);
s32 uIDPanelModule_setupText(u8 *);
s32 func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void uIDPanelModule_vf58(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x2F8)) = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    uIDPanelModule_setupText(arg0);
    func_003a1434(arg0);
}
