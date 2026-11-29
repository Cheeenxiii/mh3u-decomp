/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm066.h"
#include "types.h"

extern void func_0083d18c(void *);
extern void uEm066_resetScale(void *);
extern void func_0083db24(void *);
extern void func_008441c8(void *);
extern void func_00852324(void *);
extern void func_00844124(void *);
extern void func_0082a878(void *, int, int, int);
extern void updateGauge_008437f4(void *, int);
extern void func_00839968(void *);
extern int uEm034_calcHomingPos(void *, int, int);
extern void func_00858b6c(void *);
extern void addForce(void *, void *);

/* updateState */
void func_006b72a0(uEm066 *this, int param_2)
{
    int *piVar3;
    char cVar1;

    if (param_2 == 1) {
        func_0083d18c(this);
        uEm066_resetScale(this);
        func_0083db24(this);
        func_008441c8(this);
    }
    piVar3 = (int *)((char *)this + 0x1A48);
    cVar1 = *(char *)(*piVar3 + 5);
    if (cVar1 == 0) {
        *(char *)(*piVar3 + 5) = 1;
        func_00852324(this);
        func_00844124(this);
        func_0082a878(this, 0x1b, 6, 0);
        updateGauge_008437f4(this, 0);
        func_00839968(this);
        *(float *)(*piVar3 + 0x268) = 10.0f;
        *(float *)(*piVar3 + 0x278) = 10.0f;
    } else if (cVar1 == 1) {
        int iVar2 = uEm034_calcHomingPos(this, 0, 0x80);
        if (iVar2 != 0) {
            func_00858b6c(this);
            return;
        }
        addForce(this, (void *)(*piVar3 + 0x80));
        if (10.0f < *(float *)(*piVar3 + 0x268)) {
            *(float *)(*piVar3 + 0x268) = 10.0f;
        }
        return;
    }
    return;
}
