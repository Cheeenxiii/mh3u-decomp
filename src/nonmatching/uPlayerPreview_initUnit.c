/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00257f64(s32);
s32 func_008a6254(u8 *, s32, s32, s32);
s32 func_008e7394(u8 *, s32);
s32 func_008efdb0(u8 *, s32);
s32 func_008fa314(u8 *, s32);
s32 func_008fb530(u8 *);
s32 func_00a39894(u8 *);
extern s32 data_00c3b9cc;

void uPlayerPreview_initUnit(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;

    func_008efdb0(arg0, 0xA);
    func_008e7394(arg0, 0xA);
    func_008fb530(arg0);
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0 = arg0 + 0xC00;
    if ((*(u8 *)((u8 *)(temp_r1) + 7)) == 0) {
        (*(u8 *)((u8 *)(temp_r1) + 7)) = 1U;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x15C))) + 0x137)) = 1;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x15C))) + 0x58)) = 0;
        if (arg1 != 0) {
            func_008fa314(arg0, 3);
            func_008a6254(arg0, 0x20B, 4, 0);
        } else {
            func_008fa314(arg0, 0);
            func_008a6254(arg0, 0x1F7, 4, 0);
        }
        if (func_00a39894(arg0) != 0) {
            func_00257f64(data_00c3b9cc);
        }
    }
}
