/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(void *) data_00ca955c;

s32 insertToList(u8 *arg0, s32 arg1) {
    void **var_r0;
    u8 *var_r1;
    u8 *var_r1_2;

    LD(s32, arg0, 0xC) = arg1;
    var_r1 = arg0;
    if (var_r1 != NULL) {
        var_r1 = arg0 + 4;
    }
    if (data_00ca955c == NULL) {
        if (arg0 == NULL) {
            var_r1_2 = NULL;
        } else {
            var_r1_2 = arg0 + 4;
        }
        LDP(void, arg0, 8) = var_r1_2;
        LDP(void, arg0, 4) = var_r1_2;
        if (arg0 == NULL) {
            var_r0 = NULL;
        } else {
            var_r0 = (void **) (arg0 + 4);
        }
        data_00ca955c = var_r0;
    } else {
        LDP(void *, var_r1, 4) = (void **) data_00ca955c;
        LDP(void, *data_00ca955c, 4) = var_r1;
        LDP(void, var_r1, 0) = (u8 *) *data_00ca955c;
        *data_00ca955c = var_r1;
    }
    return 0;
}
