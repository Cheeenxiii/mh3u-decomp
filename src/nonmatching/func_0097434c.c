/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005208fc(u8 *);
void releaseObjects_00975bb8(void);
extern void **data_00c406a0;

void func_0097434c(void) {
    void **p;
    s32 (*f)(void **, s32);
    releaseObjects_00975bb8();
    p = data_00c406a0;
    f = *(s32 (**)(void **, s32))((u8 *)(*p) + 0x90);
    f(p, 0);
    func_005208fc((u8 *)(*p));
}
