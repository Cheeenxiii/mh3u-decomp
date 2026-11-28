/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00593c54(u8 *);
extern u8 *data_00c40728;

void func_0045de1c(u8 *arg0) {
    func_00593c54(data_00c40728);
    if ((*(s32 *)((u8 *)(data_00c40728) + 0x4E0)) == 0) {
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0x240)) = 2;
    (*(s8 *)((u8 *)(arg0) + 0x241)) = 5;
}
