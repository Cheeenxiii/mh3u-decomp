#include "ptr.h"
typedef struct { P(void) vt; char pad[0x20]; int arr; } T;
extern P(void) data_00b6d0f8;
extern int *MtNetUniqueId_dtor_002ca66c(int *a);
extern T *MtNetObject_dtor_0022d3f8(T *self);
T *MtNetRanking_Score_dtor_00285870(T *self) {
    self->vt = &data_00b6d0f8;
    return MtNetObject_dtor_0022d3f8((T *)((char *)MtNetUniqueId_dtor_002ca66c(&self->arr) - 0x24));
}
