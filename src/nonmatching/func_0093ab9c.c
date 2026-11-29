/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtThread_vf0(u8 *self);

extern u8 * func_0093abac(void);
u8 * func_0093ab9c(u8 *arg0) {
    MtThread_vf0(arg0);
    return func_0093abac();
}
