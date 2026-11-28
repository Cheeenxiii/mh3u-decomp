/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x4];
    u32 flags;
    u8 pad8[0x1ec - 0x8];
    u32 field1ec;
} Struct;

void func_003ebdb8_helper(void);

void func_003ebdb8(Struct *arg0)
{
    void (*fn)(Struct *, s32);
    fn = (void (*)(Struct *, s32))((u32 *)arg0->pad0)[0];
    fn = (void (*)(Struct *, s32))((u32 *)arg0)[0];
    fn(arg0, 0);
    arg0->flags = arg0->flags & ~0x4000;
    func_003ebdb8_helper();
}
