/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uID_vf6(u8 *self, f32 farg0);

extern u8 * updateColor_00976d28(u8 *arg0);
u8 *uIDPanel_vf6(u8 *arg0, f32 farg0) {
    uID_vf6(arg0, farg0);
    return updateColor_00976d28(arg0);
}
