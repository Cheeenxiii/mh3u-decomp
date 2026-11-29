/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * cGUIInstMessage_findMessageById(u8 *self, s32 arg1);
s32 func_0054112c(s32 arg0, s32 arg1, u8 *);
extern P(u8) data_00ca8924;

s32 func_003afafc(u8 *arg0, s32 arg1) {
    u8 *temp_r2;
    u8 *var_r0;

    temp_r2 = LDP(u8, arg0, 0x64);
    if ((temp_r2 == NULL) || (LD(s32, data_00ca8924, 0x18) & 2)) {
        return func_0054112c((s32) data_00ca8924, arg1, data_00ca8924);
    }
    var_r0 = cGUIInstMessage_findMessageById(temp_r2, arg1);
    if (var_r0 != NULL) {
        var_r0 = LDP(u8, var_r0, 4);
    }
    return (s32) var_r0;
}
