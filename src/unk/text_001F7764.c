#include "types.h"
#include "ptr.h"

void lerpColor_001f7764(u8 *arg0, s32 arg1, u32 *arg2, u32 *arg3, f32 farg0) {
    
    
    
    

    
    LD(s8, arg0, 0) = (s8) (u32) ((f32) (u8) ((u32)(*arg2)) + (((f32) (u8) *arg3 - (f32) (u8) ((u32)(*arg2))) * farg0));
    
    LD(s8, arg0, 1) = (s8) (u32) ((f32) ((u32)((u32) (*arg2 << 0x10) >> 0x18)) + (((f32) ((u32) (*arg3 << 0x10) >> 0x18) - (f32) ((u32)((u32) (*arg2 << 0x10) >> 0x18))) * farg0));
    
    LD(s8, arg0, 2) = (s8) (u32) ((f32) ((u32)((u32) (*arg2 << 8) >> 0x18)) + (((f32) ((u32) (*arg3 << 8) >> 0x18) - (f32) ((u32)((u32) (*arg2 << 8) >> 0x18))) * farg0));
    
    LD(s8, arg0, 3) = (s8) (u32) ((f32) ((u32)((u32) *arg2 >> 0x18)) + (((f32) ((u32) *arg3 >> 0x18) - (f32) ((u32)((u32) *arg2 >> 0x18))) * farg0));
}
