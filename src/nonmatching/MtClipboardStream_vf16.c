/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(void *) data_00ca877c;

typedef s32 VFn7(void *);
typedef s32 VFn10(void **, s32, s32);
typedef s32 VFn11(void **, s32);
typedef s32 VFnA(void **);
s32 MtClipboardStream_vf16(void **self, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 var_r0;
    void **temp_r4;

    var_r0 = VCALL(self, 0x7, VFn7)(self);
    if (var_r0 != 0) {
        temp_r4 = data_00ca877c;
        temp_r5 = VCALL(data_00ca877c, 0x10, VFn10)(data_00ca877c, arg1, arg2);
        VCALL(temp_r4, 0x11, VFn11)(temp_r4, VCALL(temp_r4, 0xA, VFnA)(temp_r4));
        var_r0 = temp_r5;
    }
    return var_r0;
}
