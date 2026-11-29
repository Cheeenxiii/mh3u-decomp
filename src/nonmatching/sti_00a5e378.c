/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00caa150;

void sti_00a5e378(void) {
    LD(s32, &data_00caa150, 0) = 0;
    LD(s32, &data_00caa150, 4) = 0;
}
