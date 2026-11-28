/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateAll */
#include "types.h"

typedef struct {
    u8 unk0;
    u8 pad1[0x13];
    s32 unk14;
    u8 pad2[0x8];
    s32 unk20;
    u8 pad3[0x4];
    u32 unk28;
} Struct;

extern Struct *gPtr;
extern void (*gTable[])(void);

void func_001017c8(void)
{
    u32 i;
    s32 j;

    if (gPtr->unk0 == 0)
        return;

    if (gPtr->unk28 != 0)
    {
        for (i = 0; i < gPtr->unk28; i++)
            gTable[i]();
    }

    for (j = 0; j < gPtr->unk20; j++)
        ;

    for (j = 0; j < gPtr->unk14; j++)
        ;
}
