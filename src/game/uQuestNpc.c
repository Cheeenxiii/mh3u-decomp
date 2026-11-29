#include "types.h"
#include "ptr.h"

s32 uQuestNpc_setScale(u8 *arg0, u32 arg1) {
    LD(f32, arg0, 0x154) = (f32) ((f32) arg1 * 0.003921569f);
    return (s32) arg0;
}
