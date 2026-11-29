/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell024.h"

extern void FUN_009ea194(int);
extern void FUN_0086e750(int);
extern void FUN_009888d4(int, int *);

extern int *DAT_009eaac8;

void uShell024_vf10(uShell024 *this)
{
    char *p = (char *)this;
    int *f30 = *(int **)(p + 0x30);
    char c = *(char *)(f30 + 1); /* offset 4 */
    if (c == 1) {
        FUN_009ea194((int)this);
    } else if (c == 2) {
        *(char *)(f30 + 1) = 3; /* offset 4 */
        FUN_0086e750((int)this);
        {
            int iVar2 = f30[4]; /* offset 0x10 */
            if (iVar2 != 0) {
                iVar2 = *(int *)(iVar2 + 0xd5c);
                if (iVar2 != 0) {
                    *(int *)(iVar2 + 0xaec) = 0;
                }
            }
        }
        {
            unsigned int uVar3 = *(unsigned int *)(p + 4);
            if (((uVar3 & 0x2000) == 0) && (((uVar3 & 7) == 2) || ((uVar3 & 7) == 1))) {
                *(unsigned int *)(p + 4) = (uVar3 & 0xfffffff8) | 3;
            }
        }
    }
    FUN_009888d4(*DAT_009eaac8, (int *)(f30 + 0x2a)); /* 0xa8 / 4 = 0x2a */
}
