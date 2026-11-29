/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm066.h"

extern void func_0083d18c(int);
extern void uEm066_resetScale(int);
extern void func_0083db24(int);
extern void func_0082fe88(int, int);
extern int uEnemy_calcHomingPos(int, int, int);
extern void uEm033_setTarget(unsigned int, int, int, int);
extern void setState_0082a06c(void *, int, int);
extern void func_0084c1ac(int);
extern void func_0082d1cc(void *);
extern void func_00828828(void *, int, int, int);
extern void updateGauge_008437f4(void *, int);

void func_0070ab94(uEm066 *this, int param_2)
{
    char cVar1;
    int iVar2;
    void *p;

    if (param_2 == 3 || param_2 == 4) {
        func_0083d18c((int)this);
        uEm066_resetScale((int)this);
        func_0083db24((int)this);
    }
    p = *(void **)((u8 *)this + 0x1A48);
    cVar1 = *((char *)p + 5);
    if (cVar1 == 0) {
        *((char *)p + 5) = 1;
        func_0082fe88((int)this, 0);
        return;
    }
    if (cVar1 != 1) {
        return;
    }
    iVar2 = uEnemy_calcHomingPos((int)this, 0, 0x80);
    if (iVar2 == 0) {
        return;
    }
    if (param_2 == 4) {
        uEm033_setTarget((unsigned int)this, 0xb, 9, 0x1b);
        setState_0082a06c(this, 0xd, 0xe);
        func_0084c1ac((int)this);
        return;
    }
    func_0082d1cc(this);
}
