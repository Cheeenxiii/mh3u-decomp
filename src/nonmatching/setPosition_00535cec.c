/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00292e44();
void func_00292e68(void *arg0, f32 arg1);

void setPosition_00535cec(u8 *arg0, u8 *arg1) {
    if (*(s32 *)(arg0 + 0x190) != 0) {
        func_00292e44();
        func_00292e68(*(void **)(arg0 + 0x190), *(f32 *)(arg1 + 4));
    }
}
