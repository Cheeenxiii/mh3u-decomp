/* Not matching yet: equivalent code, a few instructions differ. */
/* name: hidePipes */
#include "game/uIDCockpitPipe.h"
#include "types.h"

extern void FUN_0013fbd4(int *obj, int flag);
extern void FUN_00140a0c(int obj, int a2, int a3);

void uIDCockpitPipe_hidePipes(uIDCockpitPipe *this)
{
    int i;
    int *pipeObj;
    int *baseObj;

    for (i = 0; i < 5; i++) {
        pipeObj = (int *)((char *)this + i * 0x28 + 0x1fc);
        baseObj = (int *)*pipeObj;

        if (*(char *)((char *)this + i * 0x28 + 0x220) == 0) {
            FUN_0013fbd4(*(int **)((char *)this + i * 0x28 + 0x204), 0);
            FUN_0013fbd4(*(int **)((char *)this + i * 0x28 + 0x208), 0);
            FUN_0013fbd4(*(int **)((char *)this + i * 0x28 + 0x20c), 0);
            *(unsigned int *)(*pipeObj + 0x70) &= ~1u;
        } else {
            *(unsigned int *)(*pipeObj + 0x70) |= 1u;
            FUN_0013fbd4(*(int **)((char *)this + i * 0x28 + 0x204), *(int *)((char *)this + i * 0x28 + 0x214) != 0);
            FUN_0013fbd4(*(int **)((char *)this + i * 0x28 + 0x208), 0);
            FUN_0013fbd4(*(int **)((char *)this + i * 0x28 + 0x20c), 0);
            FUN_00140a0c(*(int *)((char *)this + i * 0x28 + 0x210), 7, 0);
            (**(void (***)(void))baseObj)();
        }
    }

    baseObj = (int *)*(int *)((char *)this + 0x2c4);
    *(unsigned int *)(*baseObj + 0x70) &= ~1u;
}
