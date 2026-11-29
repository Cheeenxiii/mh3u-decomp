#include "ptr.h"
typedef struct { P(void) vt; char pad[0x5c]; int arr; } T;
extern P(void) data_00b4d1a4;
extern int *MtArray_dtor_0087169c(int *a);
extern T *cResource_dtor_0097e108(T *self);
T *rQuestList_dtor_0015d3b4(T *self) {
    self->vt = &data_00b4d1a4;
    return cResource_dtor_0097e108((T *)((char *)MtArray_dtor_0087169c(&self->arr) - 0x60));
}
