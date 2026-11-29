/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void MtString_dtor(void **self);
s32 readLine(void **, u8 *, void **);
s32 strcpy_00102d60(s32, u8 *);

/* name: convertUtf8ToWide */
s32 convertUtf8ToWide(s32 arg0, u8 *arg1, u32 arg2) {
    u8 *sp0;
    u8 *sp4;
    s32 var_r5;
    u32 temp_r1;
    u8 *var_r4;

    if ((arg0 == 0) || (arg1 == NULL)) {
        return 0;
    }

    if ((arg1[0] == 0xEF) && (arg1[1] == 0xBB) && (arg1[2] == 0xBF)) {
        arg1 += 3;
    }

    var_r4 = NULL;
    var_r5 = 0;
    sp0 = arg1;

    while (var_r4 != sp0) {
        readLine(&sp4, var_r4, &sp0);

        if (sp4 != NULL) {
            temp_r1 = *(u32 *)(sp4 + 4);
            if ((temp_r1 != 0) && (temp_r1 < arg2) && (sp4[8] != 0x23)) {
                strcpy_00102d60((var_r5 * arg2) + arg0, sp4 + 8);
                var_r5 += 1;
            }
        }

        MtString_dtor(&sp4);
        var_r4 = sp0;
    }

    return var_r5;
}
