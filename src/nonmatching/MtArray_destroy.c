/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * MtArray_dtor_0087169c(u8 *self);

extern u8 * func_00871718(void);
u8 * MtArray_destroy(u8 *arg0) {
    MtArray_dtor_0087169c(arg0);
    return func_00871718();
}
