/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x70];
} UnkStruct;

typedef struct {
    u8 pad0[4];
    u32 flags;
} UnkStruct2;

extern void func_054937c(f32);

void uIDOptPanelMode_vf58(UnkStruct2 *this)
{
    func_054937c(1.0f);
    this->flags &= ~0x4000;
    ((UnkStruct *)this->pad0)->pad0[0];
    {
        void (*fn)(UnkStruct2 *) = *(void (**)(UnkStruct2 *))(*(u32 *)this + 0x70);
        fn(this);
    }
}
