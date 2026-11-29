#include "types.h"

extern void func_002d2174(s32 a, s32 b, void *c, s32 d);
s32 func_001624cc(s32, s32);
s32 func_008858f8(s32);
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00ca8920;

void func_002d2878(void *p)
{
    func_002d2174(0x35, 0x99, p, 0);
}

s32 func_002d288c(void) {
    
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r2 = data_00c3b978 + 0x138;
    temp_r0 = data_00c3b978 + 0x14;
    if ((temp_r2 != NULL) && ((*(u8 *)((u8 *)(temp_r2) + 0x56)) != 0)) {
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 1;
    }
    
    if ((((u8)((*(u8 *)((u8 *)(data_00c3b978) + 0x28)))) != 0) && (((u8)((*(u8 *)((u8 *)(data_00c3b978) + 0x28)))) != 3)) {
        if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0x1D)) != 0)) {
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 1;
        }
        if ((func_008858f8(data_00c39f90) != 0) || (func_001624cc(data_00ca8920, 0) != 2)) {
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 0;
        }
        return 1;
    }
    return 0;
}
