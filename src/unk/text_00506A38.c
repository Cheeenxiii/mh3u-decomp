#include "types.h"
#include "ptr.h"

void func_0010959c(void);
void func_00506a38(u8 *arg0, f32 farg0) {
    if (farg0 < 0.0f) {
        func_0010959c();
    }
    LD(f32, arg0, 0x48) = farg0;
}
