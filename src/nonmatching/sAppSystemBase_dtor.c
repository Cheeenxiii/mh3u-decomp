/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void cSystem_dtor(void);

void sAppSystemBase_dtor(void) {
    cSystem_dtor();
}
