/* name: applyUnitParam */
#include "types.h"
#include "ptr.h"
#include "game/uPlayerPreview.h"

extern void func_008a6254(uPlayerPreview *self, u32 rno, u32 param, u32 group);
extern void func_008a62b4(uPlayerPreview *self, u32 parentNo, s32 flag);
extern void func_008d48a8(uPlayerPreview *self, s32 billboard, s32 flag);

s32 uPlayerPreview_applyUnitParam(uPlayerPreview *self, u16 *param, s32 arg)
{
    u32 idx;
    s32 ret;
    u16 *p;

    if (arg == 0 && *param != 0xffff) {
        idx = 0;
        ret = 1;
    } else {
        idx = 1;
        ret = 2;
    }
    p = param + idx * 6;
    func_008a6254(self, *p, *(u32 *)(p + 2), *(u32 *)(p + 4));
    if (LD(u8, param, 0x1d) == idx) {
        func_008a62b4(self, *(u32 *)(param + 0xc), 0);
    }
    if (*(u8 *)(param + 0xe) == idx) {
        func_008d48a8(self, *(s16 *)(param + 0xf), 0);
    }
    return ret;
}
