/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm059.h"

extern int func_0082c4c8(int);

void uEm059_vf51(uEm059 *this, char *param_1, char *param_2)
{
    char cVar2;
    void **puVar3;
    int bVar4;
    float fVar1;

    cVar2 = *param_1;
    puVar3 = (void **)((char *)this + 0x1A48);

    if (cVar2 == 1) {
        if ((*param_2 != 1) || (*((char *)*puVar3 + 0x381) != 1)) goto LAB_007f5ad8;
        cVar2 = 2;
    } else if (cVar2 == 2) {
        cVar2 = *param_2;
        if ((cVar2 == 0) || (cVar2 == 1)) {
            bVar4 = func_0082c4c8((int)this);
            if (bVar4) {
                *param_2 = 1;
            }
        } else if ((cVar2 == 2) &&
                  (*((char *)*puVar3 + 0x381) == 1 ||
                   *((char *)*puVar3 + 0x381) == 2)) {
            *param_2 = 3;
        }
        goto LAB_007f5ad8;
    } else {
        bVar4 = (cVar2 != 10);
        if (!bVar4) {
            cVar2 = *param_2;
        }
        if ((bVar4 || cVar2 != (char)0xAF) || (*((char *)this + 0x1E73) != 1)) goto LAB_007f5ad8;
        cVar2 = (char)0xB5;
    }
    *param_2 = cVar2;
LAB_007f5ad8:
    fVar1 = 0.0f;
    if (*((float *)((char *)this + 0x1FB0)) <= fVar1) {
        *((char *)*puVar3 + 0xAFD) = 0;
        *((float *)((char *)this + 0x1FB0)) = fVar1;
    }
    return;
}
