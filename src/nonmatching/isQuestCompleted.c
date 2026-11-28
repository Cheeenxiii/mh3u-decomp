/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 lbl_00502e38;
extern u8 lbl_00502e34;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Entry;

int isQuestCompleted(u32 a0, u32 a1)
{
    Entry *base;
    int i;
    int result;

    base = (Entry *)&lbl_00502e34;
    result = 0;

    if (lbl_00502e38 != 0) {
        for (i = 0; i < 0x3e8; i++) {
            if (a0 == base[i].unk0 && a1 == base[i].unk4) {
                if (base[i].unk8 != 7) {
                    result = 1;
                    break;
                }
            }
        }
    }

    return result;
}
