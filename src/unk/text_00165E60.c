#include "ptr.h"
typedef struct M M;
typedef void *FnF30(M *, void *, int, int);
struct MVT { P(void) p[12]; FPTR(FnF30) f30; };
struct M { P(struct MVT) vt; };
extern P(M) data_00ca8980;
extern int rEffectList_DTI;
void *func_00165e60(void *self, int a) {
    return CALL_FPTR(data_00ca8980->vt->f30)(data_00ca8980, &rEffectList_DTI, a, 1);
}
