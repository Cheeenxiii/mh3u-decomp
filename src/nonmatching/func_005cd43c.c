/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e8380(s32, s32);
void func_005247ac(u8 *);
void func_005247c0(u8 *);
void func_00525654(u8 *);
s32 func_00590ebc();
extern s32 data_00c179d0;
extern s32 data_00c3b978;
extern u8 *data_00c406a0;

void func_005cd43c(void) {
    u8 *p;
    func_005ec99c();
    p = data_00c406a0;
    func_005247c0(p);
    func_005247ac(p);
    func_00525654(p);
    (*(s32 (**)(u8 *, s32))((*(u8 **)p) + 0x90))(p, 0);
    if (func_00590ebc(data_00c3b978) != 0) {
        func_002e8380(data_00c179d0, -1);
    }
}
