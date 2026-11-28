/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_00608724_ptr;
extern void func_0058fdf8(void *p, s32 v);
extern s32 func_008948d4(void);

void func_00608724(void)
{
    u8 *p;
    u8 v;

    p = func_00608724_ptr;
    v = *p;
    switch (v) {
    case 7:
        func_0058fdf8(p, 0);
        break;
    case 8:
        func_0058fdf8(p, 4);
        break;
    case 9:
        func_0058fdf8(p, 0);
        break;
    case 10:
        func_0058fdf8(p, 4);
        break;
    case 11:
        func_0058fdf8(p, 0);
        break;
    case 12:
        func_0058fdf8(p, 4);
        break;
    case 13:
        func_0058fdf8(p, 0);
        break;
    case 14:
        func_0058fdf8(p, 4);
        break;
    case 15:
        func_0058fdf8(p, 0);
        break;
    case 16:
        func_0058fdf8(p, 4);
        break;
    case 17:
        func_0058fdf8(p, 0);
        break;
    case 18:
        func_0058fdf8(p, 4);
        break;
    case 19:
        func_0058fdf8(p, 0);
        break;
    case 20:
        func_0058fdf8(p, 4);
        break;
    default:
        func_0058fdf8(p, func_008948d4());
        break;
    }
}
