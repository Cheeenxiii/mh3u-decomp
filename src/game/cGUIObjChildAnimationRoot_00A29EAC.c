#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState cGUIObjChildAnimationRoot_DTI;
s32 updateChildren();

struct FormatState *cGUIObjChildAnimationRoot_getDTI(void)
{
    return &cGUIObjChildAnimationRoot_DTI;
}

s32 cGUIObjChildAnimationRoot_vf16(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0xDC);
    if (var_r0 != 0) {
        if (updateChildren() != -1) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
