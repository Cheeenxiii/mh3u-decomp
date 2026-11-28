#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sLtShader_DTI;

void func_00991030(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sLtShader_DTI);
    o->vt->call(o, a, b, sLtShader_DTI.value);
}

u8 *func_00991068(s32 arg0, s32 arg1) {
    u32 var_r2;
    u8 *temp_r0;
    u8 *var_r0;

    var_r2 = 0;
    for (;;) {
        temp_r0 = *(u8 **)((u8 *)arg0 + (var_r2 * 4) + 0x14);
        if (temp_r0 != NULL) {
            if (((*(s32 *)(temp_r0 + 4)) & 7) != 2 && ((*(s32 *)(temp_r0 + 4)) & 7) != 1) {
                *(u8 **)((u8 *)arg0 + (var_r2 * 4) + 0x14) = NULL;
            } else {
                var_r0 = temp_r0 + 0xD60;
                if ((*(u8 *)var_r0 != 0) && (*(u8 *)(var_r0 + 3) == arg1)) {
                    return var_r0;
                }
            }
        }
        var_r2 += 1;
        if (var_r2 >= 5U) {
            return NULL;
        }
    }
}
