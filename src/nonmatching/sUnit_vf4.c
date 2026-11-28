/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMoveLine */
#include "game/sUnit.h"

typedef struct {
    const char *name;
    u16 field_4;
    u16 field_6;
    u32 field_8;
    u32 field_c;
    u32 field_10;
} MoveLine;

extern u32 *DAT_005a06b0;
extern u8 *DAT_005a06ac;
extern void insertNode_00319e20(int, MoveLine *);

void sUnit_vf4(sUnit *self, int param_1)
{
    MoveLine ml;
    ml.name = "mMoveLine";
    ml.field_4 = 1;
    ml.field_6 = 0x20;
    ml.field_8 = *(u32 *)(*DAT_005a06b0 + 0x614);
    ml.field_c = *(u32 *)(DAT_005a06ac + 0x58);
    ml.field_10 = *(u32 *)(DAT_005a06ac + 0x5c);
    insertNode_00319e20(param_1, &ml);
}
