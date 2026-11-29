/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void ** uIDCommonEquip_clearUnequippedItems(void **arg0);
typedef s32 VFn35(void **);
void ** func_003654ac(void **arg0) {
    VCALL(arg0, 0x35, VFn35)(arg0);
    return uIDCommonEquip_clearUnequippedItems(arg0);
}
