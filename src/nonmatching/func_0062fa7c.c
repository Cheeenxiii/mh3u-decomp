/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1c];
    u32 unk1c;
    u32 unk20;
} Struct1;

extern Struct1 *func_0062f9d8(void);
extern void func_0062fa7c_helper(void);

void func_0062fa7c(void)
{
    Struct1 *src;
    u32 *d;
    u32 *s;
    u32 i;
    void *obj;
    void *vt;
    u32 (*fn)(void *, u32);

    src = func_0062f9d8();
    if (src == 0) {
        return;
    }
    d = (u32 *)0x1c;
    s = (u32 *)src + 7;
    for (i = 4; i != 0; i--) {
        d[1] = s[1];
        d = (u32 *)((u8 *)d + 4);
        s = (u32 *)((u8 *)s + 4);
    }
    obj = *(void **)0;
    vt = *(void **)obj;
    fn = *(u32 (**)(void *, u32))((u8 *)vt + 0x8c);
    obj = *(void **)0;
    fn(obj, 0x2d);
    func_0062fa7c_helper();
}
