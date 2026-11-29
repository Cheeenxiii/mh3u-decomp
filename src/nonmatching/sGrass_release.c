/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sGrass.h"

extern void FUN_00872e5c(void *p);
extern void FUN_0057a154(void *p);
extern void FUN_0010a9f8(void *p, int a, int b);
extern char DAT_005c9730;
extern int *DAT_005c9734;

__swi(0x22) void swi_22(void);

int sGrass_release(sGrass *this)
{
    int *p;
    int old;
    int val;
    int r;
    void *q;

    FUN_00872e5c(this);

    q = *(void **)((char *)this + 0x3c);
    if (q != 0) { FUN_0057a154(q); *(void **)((char *)this + 0x3c) = 0; }

    q = *(void **)((char *)this + 0x40);
    if (q != 0) { FUN_0057a154(q); *(void **)((char *)this + 0x40) = 0; }

    q = *(void **)((char *)this + 0x44);
    if (q != 0) { FUN_0057a154(q); *(void **)((char *)this + 0x44) = 0; }

    q = *(void **)((char *)this + 0x48);
    if (q != 0) { FUN_0057a154(q); *(void **)((char *)this + 0x48) = 0; }

    r = 0;
    if (this->base.mActive || DAT_005c9730) {
        p = (int *)((char *)this + 4);
        r = *(int *)((char *)this + 0x0c) - 1;
        *(int *)((char *)this + 0x0c) = r;
        if (r == 0) {
            *(int *)((char *)this + 0x08) = 0;
            do {
                old = __ldrex(p);
                val = -old;
            } while (__strex(val, p));
            if (old != -1 && val > 0) {
                swi_22();
                return *DAT_005c9734;
            }
        }
    }
    return r;
}
