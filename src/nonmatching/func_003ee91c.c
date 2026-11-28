/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uIDLobbyFarmFarm1_updateFarm_003ee6ac(void *self);
extern void func_003ee584(void *self, int a, int b);
extern void *func_0087c540(int a, int b);
extern void *strlen(void);
extern void func_003ae1e0(void *a, void *b, void *c);

void func_003ee91c(void *self, void *p, int flag)
{
    void *v;
    void *obj;

    uIDLobbyFarmFarm1_updateFarm_003ee6ac(self);
    func_003ee584(self, *(short *)((char *)p + 0xc) + 1, *(short *)((char *)p + 0xe));

    if (flag == 1) {
        v = (void *)0; /* placeholder */
    } else if (flag == 2) {
        v = (void *)0;
    } else {
        v = (void *)0x24c;
    }

    obj = func_0087c540(0x2e, (int)v);

    {
        void *r5 = *(void **)((char *)self + 0x238);
        if (obj != 0) {
            void *r0 = strlen();
            func_003ae1e0(r5, obj, r0);
        } else {
            void **vt = *(void ***)r5;
            void (*fn)(void *) = (void (*)(void *))vt[0x58 / 4];
            fn(r5);
        }
    }
}
