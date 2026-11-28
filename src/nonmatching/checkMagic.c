/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
} S;

extern S lbl_0061a1b0;
extern S lbl_0061a1c0;

void func_005ab858(void);

void checkMagic(u32 *arg0)
{
    u32 a = arg0[0];
    u32 b = arg0[1];

    if ((lbl_0061a1b0.unk0 ^ a) | (lbl_0061a1b0.unk4 ^ b)) {
        func_005ab858();
    }
    lbl_0061a1c0.unk10 = lbl_0061a1c0.unk10 + 1;
}
