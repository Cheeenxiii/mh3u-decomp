#include "types.h"
#include "game/uEm047.h"

extern void uEnemy_vf43();
/* name: isHit */
extern s32 func_008559a4(uEm047 *this, s32);

void func_007e13b8(void)
{
    uEnemy_vf43();
}

s32 uEm047_vf63(uEm047 *this, s32 kind)
{
    void **ppObj;
    void *obj;
    s32 ret;

    ppObj = (void **)((u8 *)this + 0x1a48);

    switch (kind) {
    case 0:
        ret = func_008559a4(this, 0);
        if ((u32)ret >= 2U) {
            return 1;
        }
        break;
    case 2:
        ret = func_008559a4(this, 2);
        if (ret == 0) {
            break;
        }
        obj = *ppObj;
        ret = func_008559a4(this, ((u8 *)obj)[0x8b1]);
        if ((ret & 1) == 0) {
            return 1;
        }
        break;
    case 3:
        ret = func_008559a4(this, 3);
        if (ret == 0) {
            break;
        }
        obj = *ppObj;
        ret = func_008559a4(this, ((u8 *)obj)[0x8b1]);
        if ((ret & 1) == 0) {
            return 1;
        }
        break;
    case 4:
        ret = func_008559a4(this, 4);
        if (ret == 0) {
            break;
        }
        obj = *ppObj;
        ret = func_008559a4(this, ((u8 *)obj)[0x8b1]);
        if ((ret & 1) == 0) {
            return 1;
        }
        break;
    case 5:
        ret = func_008559a4(this, 5);
        if (ret == 0) {
            break;
        }
        obj = *ppObj;
        ret = func_008559a4(this, ((u8 *)obj)[0x8b1]);
        if ((ret & 1) == 0) {
            return 1;
        }
        break;
    }
    return 0;
}
