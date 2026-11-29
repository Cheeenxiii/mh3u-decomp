#include "types.h"
#include "ptr.h"

typedef unsigned int u32;
typedef struct Obj Obj;
typedef void FnVf1(Obj *);
struct ObjVt { P(void) f0; FPTR(FnVf1) vf1; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x14]; u32 n; P(Obj *) arr; } S;
extern void func_00a44024(void *p);
extern void *func_00a440c0(u32 size, int a);
extern void rGUI_zeroMemory(void *p, u32 n);

void func_0051f7e8(void) {

}

s32 func_0051f7ec(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = LD(u32, arg0, 0x18);
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (LD(u32, arg0, 0x14)) > arg1;
    }
    if (var_hi) {
        return *(s32 *)(temp_r2 + (arg1 * 4));
    }
    return 0;
}

void func_0051f808(u8 *arg0, s32 arg1, u32 arg2) {
    s32 var_hi;
    u32 temp_r3;

    temp_r3 = LD(u32, arg0, 0x18);
    var_hi = temp_r3 > 0U;
    if (temp_r3 != 0) {
        var_hi = (u32) (LD(u32, arg0, 0x14)) > arg2;
    }
    if (var_hi) {
        *(s32 *)(temp_r3 + (arg2 * 4)) = arg1;
    }
}

s32 func_0051f824(u8 *arg0) {
    return (LD(s32, arg0, 0x14));
}

static __inline void clear(S *self)
{
    if (self->arr) {
        u32 i;
        for (i = 0; i < self->n; i++) {
            if (self->arr[i]) CALL_FPTR(self->arr[i]->vt->vf1)(self->arr[i]);
        }
        func_00a44024(self->arr);
    }
    self->n = 0;
    self->arr = 0;
}
void resizeArray_0051f82c(S *self, u32 n)
{
    int a;
    clear(self);
    if (n) {
        self->arr = func_00a440c0(n * 4, a);
        if (self->arr) {
            self->n = n;
            rGUI_zeroMemory(self->arr, n * 4);
        }
    }
}
