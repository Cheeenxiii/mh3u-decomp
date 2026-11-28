typedef int s32;
typedef struct { char pad[0x30]; s32 n; void *arr[1]; } Self;
void *getElement_00a0df28(Self *self, s32 i) {
    if (i < 0 || self->n <= i) return 0;
    return self->arr[i];
}
