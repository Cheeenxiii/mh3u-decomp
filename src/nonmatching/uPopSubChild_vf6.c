/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uPopSubChild_vf6(u8 *self) {
    LD(s32, self, 0xFC) = 0;
}
