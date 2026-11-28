/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0053799c(u8 *arg0) {
    u8 *temp_r2;
    u8 *var_r0;

    temp_r2 = *(void **)(arg0 + 8);
    if (temp_r2 != NULL) {
        var_r0 = (u8 *) (*(u8 *)(arg0 + 4));
        if (var_r0 != NULL) {
            return temp_r2;
        }
        return var_r0;
    }
    return NULL;
}
