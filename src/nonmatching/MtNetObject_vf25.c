/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void MtNetObject_vf24(void *self);
extern void someFunc(void *obj, s32 a, s32 b, s32 c);

/* name: release */
void MtNetObject_vf25(void *self)
{
    MtNetObject_vf24(self);

    ((s32 *)self)[6] = 0;
    ((s32 *)self)[7] = 0;
    ((s32 *)self)[8] = 0;

    if (((u8 *)self)[0x10] != 0) {
        ((s32 *)self)[5]--;
        {
            s32 *p = (s32 *)((u8 *)self + 4);
            s32 v = ((s32 *)self)[3] - 1;
            ((s32 *)self)[3] = v;
            if (v == 0) {
                p[1] = 0;
            }
            if (v == 0) {
                s32 x;
                do {
                    x = __ldrex((unsigned int *)p);
                    x = -x;
                } while (__strex((unsigned int)x, (unsigned int *)p) != 0);
                if (x > 1) {
                    void *g = *(void **)0; /* placeholder global */
                    someFunc(g, 0, 1, 0);
                }
            }
        }
    }
}
