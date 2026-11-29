#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005648E4.cpp
typedef struct S0_5648E4 S0_5648E4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5648E4;
struct S0_5648E4 { char pad4[0x4]; u32 m4; };
u32 func_003a9008(S0_5648E4* p) { return p->m4; }
s32 strcpy_00102d60(s32, u8 *);
s32 strlen_00105564(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d93178;
/* releaseBuffer */


void setName(u8 *arg0, u8 *arg1) {
    s32 field;
    s32 size;
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;
    u8 *p = arg1;

    field = (*(s32 *)((u8 *)(arg0) + 4));
    if (field != 0) {
        temp_r0 = MtDTI_allocator(&data_00d93178);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, field);
    }
    if (*p == 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        return;
    }
    size = strlen_00105564(p) + 1;
    temp_r0_2 = MtDTI_allocator(&data_00d93178);
    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, size, 0x10);
    (*(s32 *)((u8 *)(arg0) + 4)) = temp_r0_3;
    strcpy_00102d60(temp_r0_3, p);
}
