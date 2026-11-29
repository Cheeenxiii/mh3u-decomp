/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b914f0;
extern s32 data_00ca047c;

void sti_00a5ea50(void) {
    LD(s32, &data_00b914f0, 0xC) = (s32) data_00ca047c;
}
