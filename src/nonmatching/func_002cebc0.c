/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00966ef4(s32);
s32 func_009687ec(s32, s32, s32);
s32 func_0096ae60(s32, s32, s32);
extern s32 data_00ca894c;

void func_002cebc0(u8 *arg0, s32 arg1, s32 arg2) {
    if (((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x1C)) == 2)) {
        func_00966ef4(data_00ca894c);
        func_009687ec(data_00ca894c, arg1, arg2);
        func_0096ae60(data_00ca894c, (*(s32 *)((u8 *)(arg0) + 0x20)), 1);
        (*(s32 *)((u8 *)(arg0) + 0x24)) = arg1;
    }
}
