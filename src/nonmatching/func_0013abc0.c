/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00139a5c(u8 *arg0, f32 farg0);
void func_00139e5c(u8 *arg0, f32 farg0, f32 farg1);
void func_0013abc0(u8 *arg0, f32 farg0, f32 farg1) {
    u16 temp_r1;

    temp_r1 = (u16) (LD(s32, arg0, 4));
    switch (temp_r1) {
    case 13:
        func_00139e5c(arg0, farg0, farg1);
        return;
    case 12:
        func_00139a5c(arg0, farg0);
        return;
    }
}
