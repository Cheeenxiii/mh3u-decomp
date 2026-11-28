/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

typedef struct {
    u8 pad[0x1a48];
    u8 *ptr;
} Em034Sub;

extern s32 uEm034_calcHomingPos(void *, s32, s32);
extern void func_0082fe88(void *, s32);
extern void func_0082d1cc(void);

void func_007868a0(void *self, f32 f)
{
    Em034Sub *sub;
    u8 *p;
    s32 r;

    sub = (Em034Sub *)((u8 *)self + 0x1800);
    p = *(u8 **)((u8 *)sub + 0x248);
    if (p[5] == 0) {
        return;
    }
    if (p[5] == 1) {
        r = uEm034_calcHomingPos(self, 0, 0x80);
        if (r != 0) {
            func_0082d1cc();
            return;
        }
        p[5] = 1;
        func_0082fe88(self, 0);
    }
}
