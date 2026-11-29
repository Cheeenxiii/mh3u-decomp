#include "types.h"
#include "ptr.h"

void uLight_vf9(u8 *arg0) {
    LD(s32, arg0, 0x30) = (s32) (LD(s32, arg0, 0x30) ^ 0x8000);
}
