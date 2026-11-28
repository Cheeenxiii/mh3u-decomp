/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0054112c(u8 *);
u8 *cGUIInstMessage_findMessageById();
extern u8 *data_00ca8924;

s32 func_00324510(u8 *arg0) {
    s32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    if (((*(s32 *)((u8 *)(arg0) + 0x8C)) == 0) || ((*(s32 *)((u8 *)(data_00ca8924) + 0x18)) & 2)) {
        var_r4 = func_0054112c(data_00ca8924);
    } else {
        temp_r0 = cGUIInstMessage_findMessageById();
        if (temp_r0 != NULL) {
            var_r4 = (*(s32 *)((u8 *)(temp_r0) + 4));
        }
    }
    return var_r4;
}
