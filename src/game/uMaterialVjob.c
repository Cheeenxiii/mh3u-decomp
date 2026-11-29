#include "types.h"
#include "game/uMaterialVjob.h"

void func_00309c38(u8 *self, f32 farg0) {
    (*(f32 *)((u8 *)(self) + 0x348)) = (f32) ((*(f32 *)((u8 *)(self) + 0x348)) + farg0);
}

s32 func_00309c48(void) {
    return 0x10;
}

void uMaterialVjob_createProperty(void)
{
}

void uMaterialVjob_vf9(uMaterialVjob *this)
{
    if (*(u32 *)((u8 *)this + 0x338) != 0)
    {
        u32 type = *(u32 *)((u8 *)(*(u32 *)((u8 *)this + 0x338)) + 4) & 7;

        if (type != 2 && type != 1)
        {
            *(u32 *)((u8 *)this + 0x354) &= 0xfffffffe;
            *(u32 *)((u8 *)this + 0x338) = 0;
            this->base.mpTarget = 0;
            (*(void (**)(uMaterialVjob *))(*(u32 *)this + 0x40))(this);
            return;
        }
    }

    if (this->base.mpTarget != 0)
    {
        u32 type = *(u32 *)((u8 *)this->base.mpTarget + 4) & 7;

        if (type != 2 && type != 1)
        {
            this->base.mpTarget = 0;
            *(u32 *)((u8 *)this + 0x354) &= 0xfffffffe;
            *(u32 *)((u8 *)this + 0x338) = 0;
            (*(void (**)(uMaterialVjob *))(*(u32 *)this + 0x40))(this);
        }
    }
}
