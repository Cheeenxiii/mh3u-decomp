/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 unk0[0xc];
    u32 unkC;
} S;

void func_0059401c(void)
{
    S s;
    s.unkC = 0;
    func_005952d0(&s);
}
