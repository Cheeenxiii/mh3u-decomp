#include "types.h"
#include "ptr.h"
#include "game/uMaterialVjob.h"

void func_00309c38(u8 *self, f32 farg0) {
    LD(f32, self, 0x348) = (f32) (LD(f32, self, 0x348) + farg0);
}

s32 func_00309c48(void) {
    return 0x10;
}

void uMaterialVjob_createProperty(void)
{
}

typedef void VFn10(uMaterialVjob *);
void uMaterialVjob_vf9(uMaterialVjob *this)
{
    if (LD(u32, this, 0x338) != 0)
    {
        u32 type = LD(u32, LD(u32, this, 0x338), 4) & 7;

        if (type != 2 && type != 1)
        {
            LD(u32, this, 0x354) &= 0xfffffffe;
            LD(u32, this, 0x338) = 0;
            this->base.mpTarget = 0;
            VCALL(this, 0x10, VFn10)(this);
            return;
        }
    }

    if (this->base.mpTarget != 0)
    {
        u32 type = LD(u32, this->base.mpTarget, 4) & 7;

        if (type != 2 && type != 1)
        {
            this->base.mpTarget = 0;
            LD(u32, this, 0x354) &= 0xfffffffe;
            LD(u32, this, 0x338) = 0;
            VCALL(this, 0x10, VFn10)(this);
        }
    }
}
