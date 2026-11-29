#include "types.h"
#include "ptr.h"

void sMain_vf11(u8 *arg0) {
    if (LD(u8, arg0, 0x59) == 0) {
        LD(u8, arg0, 0x59) = 1U;
    }
}
