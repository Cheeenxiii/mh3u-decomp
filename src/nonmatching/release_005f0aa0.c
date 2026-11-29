/* Not matching yet: equivalent code, a few instructions differ. */
/* name: release */
#include "types.h"

void func_008f4f5c(s32, s32, u32, s32);
void func_002c206c(s32);
void func_00525654(u8 *);
s32 func_00a2e6d8(u8 *);
s32 resetGame(s32);
extern u8 *data_00c406a0;

void release_005f0aa0(s32 arg0) {
    u8 *base;
    s32 r;
    s32 z;

    base = (u8 *)arg0 + 0x8D38;
    if (*(s32 *)base != 0) {
        r = func_00a2e6d8((u8 *)*(s32 *)base);
        z = r == 0;
        if (r != 0) {
            r = *(s32 *)base;
            z = r == 0;
        } else {
            *(s32 *)base = 0;
        }
        if (!z) {
            func_008f4f5c(r, 0, 4, 0);
            func_002c206c(*(s32 *)base);
        }
    }
    base = (u8 *)arg0 + 0x8D34;
    if (*(s32 *)base != 0) {
        r = func_00a2e6d8((u8 *)*(s32 *)base);
        z = r == 0;
        if (r != 0) {
            r = *(s32 *)base;
            z = r == 0;
        } else {
            *(s32 *)base = 0;
        }
        if (!z) {
            func_008f4f5c(r, 0, 4, 0);
        }
    }
    if (*data_00c406a0 != 0) {
        *(u8 *)(*data_00c406a0 + 0x393) = 0;
    }
    resetGame(arg0);
    func_005247c0((void **)data_00c406a0);
    func_00525654(data_00c406a0);
    (*(void (**)(u8 *, s32))(*data_00c406a0 + 0x90))(data_00c406a0, 0);
}
