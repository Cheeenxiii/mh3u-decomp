/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00625828(s32);
s32 func_00a39894();
s32 updateCursorIndex_00637b94(s32);
extern s32 data_00c409d0;

void func_008f35a8(u8 *arg1) {
    if ((func_00a39894() != 0) && ((*(u8 *)((u8 *)(arg1) + 0xBA0)) != 0)) {
        if ((func_00625828(data_00c409d0) != 0) && ((*(u8 *)((u8 *)(arg1) + 0xBA0)) != 0)) {
            if (updateCursorIndex_00637b94(data_00c409d0) == 0) {
                (*(u8 *)((u8 *)(arg1) + 0xBA0)) = 0U;
            }
        }
    }
}
