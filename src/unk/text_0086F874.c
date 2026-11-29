#include "types.h"
#include "ptr.h"

void updateTextureLoad(u8 *arg0);
void func_0086f874(u8 *arg0, s8 arg1) {
    if (LD(s8, arg0, 4) != arg1) {
        LD(s8, arg0, 4) = arg1;
        updateTextureLoad(arg0);
    }
}
