typedef struct { char pad[0x78]; unsigned n; int p14, p18; void **arr; } A;


void *func_0015ea48(A *self, unsigned i) {
    if (i > self->n) return 0;
    return self->arr[i];
}
