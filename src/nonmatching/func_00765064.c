/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm066.h"

extern void FUN_0082fe88(int, int);
extern void FUN_00830d24(int, unsigned int);
extern int FUN_0083336c(int, int);
extern void FUN_0082cee4(int, void *);
extern unsigned short FUN_0083cbf4(int);
extern void FUN_0082a878(uEm066 *, int, int, int);
extern void FUN_0082b7dc(int);

/* updateEm066 */
void func_00765064(uEm066 *this, int param_2)
{
    int *p = *(int **)((char *)this + 0x1A48);
    char c = *(char *)((char *)p + 5);

    if (c == 0) {
        *(char *)((char *)p + 5) = 1;
        FUN_0082fe88((int)this, 3);
    }

    if (c == 1) {
        unsigned int uVar4;

        if (param_2 == 1) {
            uVar4 = 0x4000;
        } else {
            uVar4 = 0;
        }

        FUN_00830d24((int)this, uVar4);

        {
            int iVar3 = FUN_0083336c((int)this, 3);
            if (iVar3 != 0) {
                FUN_0082cee4((int)this, (void *)((char *)p + 0x80));
            }
        }

        if (FUN_0083cbf4((int)this) != 0) {
            FUN_0082a878(this, 8, 0, 0);
            FUN_0082b7dc((int)this);
        }
    }
}
