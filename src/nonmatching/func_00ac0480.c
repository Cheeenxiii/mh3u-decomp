/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 field4;
    u32 field8;
    u32 fieldC;
    u32 field10;
    u32 field14;
    u32 field18;
    u32 field1C;
    u32 field20;
    u32 field24;
    u32 field28;
} UnkStruct;

extern UnkStruct *lbl_00ac0500;
extern u32 *lbl_00ac0504;
extern u32 *lbl_00ac0508;

void func_00ac0480(void)
{
    UnkStruct *p = lbl_00ac0500;

    if (p != 0) {
        if (p->field4 != 0 || p->field18 != 0) {
            rGUI_zeroMemory(p->field18, (p->field20 - p->field20 * 8) * 4);
            p->fieldC = 0;
            p->field10 = 0;
            p->field20 = 0;
            p->field28 = 0;
            p->field14 = 0;
            p->field24 = 0;
            *lbl_00ac0504 = p->field4;
            *lbl_00ac0508 = p->field4 + p->field8;
        }
    }
}
