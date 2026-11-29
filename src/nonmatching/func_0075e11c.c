/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm032.h"

extern void FUN_008310f0(void *);
extern void FUN_0082fe88(void *, int);
extern int FUN_0083336c(void *, int);
extern unsigned int FUN_008392d8(void *, unsigned int, unsigned int, float);
extern unsigned short FUN_0083cbf4(void *);
extern void FUN_00828e24(void *);
extern void FUN_00828828(void *, int, int, int);
extern void FUN_0083cbfc(void *, float);

void func_0075e11c(uEm032 *this, int arg)
{
    int *piVar5;
    char cVar1;
    int iVar3;
    unsigned int uVar4;
    unsigned short uVar2;

    FUN_008310f0(this);
    piVar5 = (int *)((char *)this + 0x1a48);
    cVar1 = (char)(*((unsigned char *)(*piVar5) + 5));
    if (cVar1 == 0) {
        *((unsigned char *)(*piVar5) + 5) = 1;
        FUN_0082fe88(this, 2);
        return;
    }
    if (cVar1 == 1) {
        iVar3 = FUN_0083336c(this, 3);
        if (iVar3 != 0) {
            uVar4 = FUN_008392d8(this, 0x2000, (unsigned int)(*((int *)(*piVar5) + 0x20)) & 0xffff, 0.0f);
            *((unsigned int *)(*piVar5) + 0x20) = uVar4;
        }
        uVar2 = FUN_0083cbf4(this);
        if (uVar2 != 0) {
            FUN_00828e24(this);
            return;
        }
    }
    FUN_00828828(this, 0x21, 0xa, 0);
    if (arg == 1) {
        FUN_0083cbfc(this, 0.0f);
    }
}
