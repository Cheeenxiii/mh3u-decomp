/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00d97b48;

void sti_00a61480(void) {
    LD(s32, &data_00d97b48, 0) = 0xBE0;
    LD(s32, &data_00d97b48, 4) = 0xE60;
    LD(s32, &data_00d97b48, 8) = 0x820;
}
