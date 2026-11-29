#include "types.h"
#include "ptr.h"

void func_00292eb0(u8 *arg0, f32 farg0) {
    

    
    if (LD(f32, arg0, 0xC8) != ((f32)(farg0 * 0.017453294f))) {
        LD(f32, arg0, 0xC8) = ((f32)(farg0 * 0.017453294f));
        LD(s32, arg0, 0x70) = (s32) (LD(s32, arg0, 0x70) | 0x10000);
    }
}

void func_00292ee0(u8 *arg0, f32 farg0) {
    

    
    if (LD(f32, arg0, 0xCC) != ((f32)(farg0 * 0.017453294f))) {
        LD(f32, arg0, 0xCC) = ((f32)(farg0 * 0.017453294f));
        LD(s32, arg0, 0x70) = (s32) (LD(s32, arg0, 0x70) | 0x10000);
    }
}

void func_00292f10(u8 *arg0, f32 farg0) {
    

    
    if (LD(f32, arg0, 0xD0) != ((f32)(farg0 * 0.017453294f))) {
        LD(f32, arg0, 0xD0) = ((f32)(farg0 * 0.017453294f));
        LD(s32, arg0, 0x70) = (s32) (LD(s32, arg0, 0x70) | 0x10000);
    }
}
