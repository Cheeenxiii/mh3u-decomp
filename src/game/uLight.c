#include "types.h"

void uLight_vf9(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x30)) ^ 0x8000);
}
