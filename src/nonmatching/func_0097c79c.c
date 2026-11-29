/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002c7454(u8 *arg0);
extern P(u8) data_00ca9f20;

void func_0097c79c(void) {
    if (data_00ca9f20 == NULL) {
        return;
    }
    func_002c7454(LDP(u8, data_00ca9f20, 0x24));
}
