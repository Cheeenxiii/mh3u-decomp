/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void udsTransport_cancel_002c7628(u8 *arg0);
extern P(u8) data_00ca9f20;

void func_0097c7c0(void) {
    if (data_00ca9f20 == NULL) {
        return;
    }
    udsTransport_cancel_002c7628(LDP(u8, data_00ca9f20, 0x24));
}
