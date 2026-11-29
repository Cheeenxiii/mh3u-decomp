/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uScheduler_dtor_001f5778(void);

void uStageScheduler_dtor(void) {
    uScheduler_dtor_001f5778();
}
