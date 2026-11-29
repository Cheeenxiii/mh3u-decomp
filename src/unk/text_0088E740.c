#include "ptr.h"
#include "types.h"

typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { P(void) vt; s32 id; } K;
typedef struct { s32 a; s32 id; } E;
typedef struct { u8 pad[0x78c0]; E e[100]; } S;
extern u8 data_00b52fb8[];
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;
void func_0097e030(void);

K *func_0088e740(K *o, S *s, u32 i) {
    if (i < 100) { E *e = (E *)s; e += i; e = ((S *)e)->e; o->id = e->id; o->vt = data_00b52fb8; }
    else { o->id = -1; o->vt = data_00b52fb8; }
    return o;
}

void func_0088e77c(volatile unsigned long long arg0)
{
  volatile unsigned int new_var;
  u32 var_r4;
  new_var = arg0 << 0x10;
  var_r4 = 0;
  do
  {
    removeEntry_0029ee84(data_00c1bc58, 0x1C, new_var + var_r4);
    var_r4 = var_r4 + 1;
  }
  while (var_r4 < 4U);
}

void releaseBuffers(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0xC000;
    temp_r5 += 0xC80;
    if (*(s32 *)temp_r5 != 0) {
        func_0097e030();
        *(s32 *)temp_r5 = 0;
    }
    temp_r4 = (u8 *)arg0 + 0xCC00;
    temp_r4 += 0x84;
    if (*(s32 *)temp_r4 != 0) {
        func_0097e030();
        *(s32 *)temp_r4 = 0;
    }
}
