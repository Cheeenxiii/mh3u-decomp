/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void aAppAreaBase_vf9(u8 *self);
extern P(u8) data_00c3b978;

void aDevelopStage_vf9(u8 *self) {
    aAppAreaBase_vf9(self);
    LD(s32, data_00c3b978, 0x384) = 5;
}
