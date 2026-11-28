/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x88];
    u32 field_88;
} S;

extern void func_00371b44();

void func_00530b70(S *s, f32 a, f32 b, f32 c, f32 d)
{
    f32 arr[4];
    arr[0] = a;
    arr[1] = b;
    arr[2] = c;
    arr[3] = d;
    func_00371b44(s->field_88, arr);
}
